from dacite import from_dict, Config

from string import Template
from enum import IntEnum

from macro_builder import MacroTemplates, MacroBuilderTemplate
from wmi_dataclasses import WMIProperty, WMIBranch

import argparse
import logging
import json
import os
import re

logger = logging.getLogger(__name__)

BASE_DIR = os.path.dirname(os.path.abspath(__file__))
TEMPLATE_DIR = os.path.join(BASE_DIR, "templates")
TEMPLATE_DIR = os.path.join(TEMPLATE_DIR, "C")

PROPERTY_TEMPLATE_FILE = os.path.join(TEMPLATE_DIR, "property.txt")
FOREACH_TEMPLATE_FILE = os.path.join(TEMPLATE_DIR, "foreach.txt")
NAMESPACE_TEMPLATE_FILE = os.path.join(TEMPLATE_DIR, "namespace.txt")
ENUMERATOR_TEMPLATE_FILE = os.path.join(TEMPLATE_DIR, "enumerator.txt")

SRC_DIR = os.path.dirname(BASE_DIR)

GENERATED_DIR = os.path.join(SRC_DIR, "generated")

JSON_FILE = "wmi_schema.json"


class CIMType(IntEnum):
    CIM_EMPTY       = 0

    CIM_SINT8       = 16
    CIM_SINT16      = 2
    CIM_SINT32      = 3
    CIM_SINT64      = 20

    CIM_UINT8       = 17
    CIM_UINT16      = 18
    CIM_UINT32      = 19
    CIM_UINT64      = 21

    CIM_REAL32      = 4
    CIM_REAL64      = 5

    CIM_BOOLEAN     = 11
    CIM_STRING      = 8
    CIM_DATETIME    = 101
    CIM_REFERENCE   = 102
    CIM_CHAR16      = 103
    CIM_OBJECT      = 13

    CIM_FLAG_ARRAY  = 0x2000
    CIM_ILLEGAL     = 0xFFF


CIM_TO_C_TYPE: dict[CIMType, str] = {
    CIMType.CIM_SINT8:       "int8_t",
    CIMType.CIM_SINT16:      "int16_t",
    CIMType.CIM_SINT32:      "int32_t",
    CIMType.CIM_SINT64:      "int64_t",

    CIMType.CIM_UINT8:       "uint8_t",
    CIMType.CIM_UINT16:      "uint16_t",
    CIMType.CIM_UINT32:      "uint32_t",
    CIMType.CIM_UINT64:      "uint64_t",

    CIMType.CIM_REAL32:      "float",
    CIMType.CIM_REAL64:      "double",

    CIMType.CIM_BOOLEAN:     "bool",
    CIMType.CIM_STRING:      "BSTR",
    CIMType.CIM_DATETIME:    "BSTR",
    CIMType.CIM_REFERENCE:   "BSTR",
    CIMType.CIM_CHAR16:      "uint16_t",
    CIMType.CIM_OBJECT:      "IWbemClassObject*",
}







def load_json(json_file: str) -> WMIBranch:
    if not os.access(json_file, os.R_OK) or not os.path.isfile(json_file):
        return None

    with open(json_file, "r", encoding="utf-8") as file:
        json_data = json.load(file)

    return from_dict(
        data_class=WMIBranch,
        data=json_data,
        config=Config(cast=[tuple])
    )         


def load_template(file_path: str) -> Template:
   
    try:
        with open(file_path, "r", encoding="utf-8") as file:
            return Template(file.read())

    except OSError:
        return None




class MacroBuilderC(MacroBuilderTemplate):
    def __init__(
            self, 
            wmi_data, 
            templates, 
            output_dir,
            allow_duplicate_names
            ):
        super().__init__(wmi_data, templates, output_dir, allow_duplicate_names, ["namespaces", "classes", "properties"])




    def generate_macros(self):
            
        for branch in self.iterate_namespaces(self.wmi_data):

            branch_name = namespace_name = branch.path.replace("\\", "_")
            branch_path = branch.path.replace("\\", "\\\\")

            if self.templates.namespace_template:
                yield "namespaces",  self.generate_namespace_macro(
                    branch_name=branch_name, 
                    branch_path=branch_path,
                    namespace_display=branch.path
                    )

            seen_classes = {}

            for cls in branch.classes:
                key = cls.name.casefold()

                if key in seen_classes:
                    if cls == seen_classes[key]:
                        logger.debug("Skipping identical class: %s\\%s", branch.path,cls.name)
                        continue
                    logger.warning("Different class definitions found: %s\\%s", branch.path, cls.name)

                else:
                    seen_classes[key] = cls



                
                if self.templates.enumerator_template:

                    for direction in ("FORWARD", "BIDIRECTIONAL"):
                        yield "classes", self.generate_enumerator_macro(
                            branch_name=branch_name,
                            class_name=cls.name,
                            direction=direction,
                            description=cls.description
                        )

                if self.templates.foreach_template:

                    yield "classes", self.generate_foreach_macro(
                        branch_name=branch_name,
                        branch_path=branch_path,
                        class_name=cls.name,
                        description=cls.description
                    )


                if self.templates.property_template:

                    for prop in cls.properties:

                        property_macro = self.generate_property_macro(
                            prop=prop,
                            branch_name=branch_name,
                            class_name=cls.name
                            )

                        if property_macro is not None:
                            yield "properties", property_macro




    



    def generate_namespace_macro(self, branch_name: str, branch_path: str, namespace_display: str):
        if self.templates.namespace_template is None:
            return None
        
        return self.templates.namespace_template.substitute(
            namespace_name=branch_name,
            namespace_path=branch_path,
            namespace_display=self.format_description(namespace_display)
        )



    def generate_property_macro(self, prop: WMIProperty, branch_name, class_name: str, ):
        if self.templates.property_template is None:
            return None

        if prop.is_array:
                return None

        if prop.cim_type in (
            CIMType.CIM_OBJECT,
            CIMType.CIM_SINT64,
            CIMType.CIM_CHAR16
        ):
            return None

        c_type = CIM_TO_C_TYPE.get(prop.cim_type)
        if c_type is None:
            return None
        
        return self.templates.property_template.substitute(
            description=self.format_description(prop.description),
            namespace=branch_name,
            class_name=class_name,
            property_name=prop.name,
            cim_type=CIMType(prop.cim_type).name,
            type_suffix=c_type
        )



    def generate_enumerator_macro(self, branch_name: str, class_name: str, direction: str, description: str | None = None):
        if self.templates.enumerator_template is None:
            return None
        
        return self.templates.enumerator_template.substitute(
            namespace=branch_name,
            class_name=class_name,
            direction=direction,
            direction_lower=direction.lower(),
            description=self.format_description(description)

        )



    def generate_foreach_macro(self, branch_name: str, branch_path: str, class_name: str, description: str | None = None):
        if self.templates.foreach_template is None:
            return None
        
        return self.templates.foreach_template.substitute(
            namespace=branch_name,
            class_name=class_name,
            namespace_path=branch_path,
            description=self.format_description(description)
        )





    def export_macros(self):
            filename = "wmi-${category}.h"
            header = (
                "#ifndef LIB_WMI_${category_upper}_H\n"
                "#define LIB_WMI_${category_upper}_H\n\n"
                '#include "lib-wmi-c-core.h"\n\n'
                "// Automatically generated.\n\n"
            )

    
            footer = "\n#endif // LIB_WMI_${category_upper}_H\n"
    
            return super().export_macros(filename=filename, header=header, footer=footer)







def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(description="lib-wmi-c Python Macro generator")

    parser.add_argument("--input", "-i", default=JSON_FILE)
    parser.add_argument("--output", "-o", default=GENERATED_DIR)

    parser.add_argument("--property-template-file", default=PROPERTY_TEMPLATE_FILE)
    parser.add_argument("--foreach-template-file", default=FOREACH_TEMPLATE_FILE)
    parser.add_argument("--namespace-template-file", default=NAMESPACE_TEMPLATE_FILE)
    parser.add_argument("--enumerator-template-file", default=ENUMERATOR_TEMPLATE_FILE)

    parser.add_argument("--allow-missing-templates", action="store_true")
    parser.add_argument("--allow-duplicate-names", action="store_true", help="Allow duplicate macro names in generated headers.")

    return parser.parse_args()



        



def main():
    args = parse_args()

    logging.basicConfig(
        level=logging.INFO,
        format="[%(asctime)s] [%(levelname)s] %(message)s",
        datefmt="%H:%M:%S"
    )

    try:
        templates = MacroTemplates(
            property_template=load_template(args.property_template_file),
            namespace_template=load_template(args.namespace_template_file),
            enumerator_template=load_template(args.enumerator_template_file),
            foreach_template=load_template(args.foreach_template_file),

            missing_template_OK=args.allow_missing_templates
        )
    except ValueError:
        return 1

    wmi_data: WMIBranch = load_json(args.input)
    if not wmi_data:
        return 2

    builder = MacroBuilderC(
        wmi_data=wmi_data,
        templates=templates,
        output_dir=args.output,
        allow_duplicate_names=args.allow_duplicate_names
    )

    generated_files = builder.export_macros()



    return 0
    




if __name__ == "__main__":
    raise SystemExit(main())