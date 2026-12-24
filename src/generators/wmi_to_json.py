import win32com.client
from win32com.client.dynamic import CDispatch
from pywintypes import com_error

from dataclasses import dataclass, field, fields, is_dataclass
import json
import logging
import argparse
import os

logger = logging.getLogger(__name__)


DISPATCH = "WbemScripting.SWbemLocator"
JSON_FILE: str = "wmi_schema.json"

WBEM_FLAT_RETURN_IMMEDIATELY = 0x10
WBEM_FLAG_USE_AMENDED_QUALIFIERS = 0x20000
WBEM_FLAG_FORWARD_ONLY = 0x20

CLASS_FLAGS = (
    WBEM_FLAG_FORWARD_ONLY  |
    WBEM_FLAT_RETURN_IMMEDIATELY |
    WBEM_FLAG_USE_AMENDED_QUALIFIERS
    
)




@dataclass(slots=True)
class WMIError:
    operation: str
    hresult: int
    message: str
    excepinfo: tuple | None = None
    argerror: int | None = None

    @classmethod
    def create_from_error(
        cls,
        error: com_error,
        operation: str
    ):
        return cls(
            operation=operation,
            hresult=error.hresult & 0xFFFFFFFF,
            message=error.strerror or str(error),
            excepinfo=error.excepinfo,
            argerror=error.argerror
        )

    
@dataclass(slots=True) 
class WMIProperty:
    name: str
    cim_type: int
    is_array: bool = False
    description: str | None = None
    qualifiers: dict = field(default_factory=dict)

@dataclass(slots=True)
class WMIMethod:
    name: str
    description: str | None = None
    qualifiers : dict = field(default_factory=dict)

    input_parameters: list[WMIProperty] = field(default_factory=list)
    output_parameters: list[WMIProperty] = field(default_factory=list)


@dataclass(slots=True) 
class WMIClass:
    name: str
    description : str | None = None
    qualifiers: dict = field(default_factory=dict)

    properties: list[WMIProperty] = field(default_factory=list)
    methods: list[WMIMethod] = field(default_factory=list)

@dataclass(slots=True)
class WMIBranch:
    name : str 
    path : str 

    namespaces : list[WMIBranch] = field(default_factory=list)
    classes : list[WMIClass] = field(default_factory=list)
    errors : list[WMIError] = field(default_factory=list)


@dataclass(slots=True, frozen=True)
class WMIConfig:
    exclude_methods: bool = False
    exclude_qualifiers: bool = False
    exclude_properties: bool = False
    exclude_classes: bool = False

    recursive: bool = True







def dataclass_to_dict(obj) -> dict:
    if (is_dataclass(obj)):
        result = {}
        for f in fields(obj):
            value = getattr(obj, f.name)
            if value is None or value == {}:
                continue
            result[f.name] = value
        return result
    
    raise TypeError(f"Unsupported type : {type(obj)}")




def dump_dataclass_result_to_json(result: dict, json_file: str, compact: bool = False):
    with open(json_file, "w", encoding="utf-8") as jf:
        json.dump(
            result, 
            jf, 
            default=dataclass_to_dict,
            indent=None if compact else 4)




def handle_com_error(
        branch: WMIBranch,
        error: com_error,
        operation: str
    ):
        wmi_error = WMIError.create_from_error(
            error, operation
        )

        branch.errors.append(wmi_error)

        logger.warning(
            "%s | %s | 0x%08X | %s",
            branch.path,
            operation,
            wmi_error.hresult,
            wmi_error.message
        )




class WMIExporter:
    def __init__(self, config: WMIConfig):
        self.config = config
        self.locator:CDispatch = win32com.client.Dispatch(DISPATCH)


    

    def get_qualifiers(self, obj) -> dict:
        result = {}

        if self.config.exclude_qualifiers:
            return result

        for qualifier in obj.Qualifiers_:
            result[qualifier.Name] = qualifier.Value

        return result





    def get_properties(self, obj) -> list[WMIProperty]:
        properties = []
        if self.config.exclude_properties:
            return properties

        if obj is None:
            return properties

        for prop in obj.Properties_:
            property_qualifiers: dict = self.get_qualifiers(prop)

            properties.append(
                WMIProperty(
                    name=prop.Name,
                    cim_type=prop.CIMType,
                    is_array=prop.IsArray,
                    description=property_qualifiers.pop("Description", None),
                    qualifiers=property_qualifiers
                )
            )

        return properties
        


    def get_methods(self, obj) -> list[WMIMethod]:
        methods = []

        if self.config.exclude_methods:
            return methods

        if obj is None:
            return methods

        for method in obj.Methods_:
            method_qualifiers: dict = self.get_qualifiers(method)

            methods.append(
                WMIMethod(
                    name=method.Name,
                    description=method_qualifiers.pop("Description", None),
                    qualifiers=method_qualifiers,
                    input_parameters=self.get_properties(method.InParameters),
                    output_parameters=self.get_properties(method.OutParameters)
                )
            )

        return methods
 

    def get_classes(self, service):
        if self.config.exclude_classes:
            return []
        
        for cls in service.SubclassesOf("", CLASS_FLAGS):
            class_qualifiers: dict = self.get_qualifiers(cls)

            name = cls.Path_.Class
            

            logger.debug(
                "Reading class %s",
                name
            )
            

            yield WMIClass(
                name=name,
                description=class_qualifiers.pop("Description", None),
                qualifiers=class_qualifiers,
                properties=self.get_properties(cls),
                methods=self.get_methods(cls)
            )

        


    def get_namespace_tree(self, namespace: str) -> WMIBranch:
        logger.info("Scanning %s", namespace)

        branch = WMIBranch(
            name=namespace.split("\\")[-1],
            path=namespace,
        )
        
        try:
            service = self.locator.ConnectServer(".", namespace)

        except com_error as error:
            handle_com_error(branch, error, "ConnectServer")
            return branch


        try:
    #Get all classes
            branch.classes.extend(self.get_classes(service))
        except com_error as error:
            handle_com_error(branch, error, "GetClasses")

        logger.info(
        "%s: %d classes, %d properties",
            namespace,
            len(branch.classes),
            sum(len(cls.properties) for cls in branch.classes)
        )

        try:
    #Get all namespaces
            if self.config.recursive:
                for child in service.InstancesOf("__NAMESPACE"):
            
                    child_path = namespace + "\\" + child.Name

                    branch.namespaces.append(self.get_namespace_tree(child_path))
                    

        except com_error as error:
            handle_com_error(branch, error, "GetNamespaces")

        return branch







def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(description="lib-wmi-c Python json generator")

    parser.add_argument("--log-level", default="info", type=str.lower, choices=["debug", "info", "warning", "error", "critical"])
    parser.add_argument("--output", "-o", default=JSON_FILE)
    parser.add_argument("-n", "--namespace", default="root", help="Root namespace to scan")

    parser.add_argument("--no-methods", action="store_true")
    parser.add_argument("--no-qualifiers", action="store_true")
    parser.add_argument("--no-properties", action="store_true")
    parser.add_argument("--no-classes", action="store_true")

    parser.add_argument("--no-recursion", action="store_false")
    parser.add_argument("--compact", action="store_true")

    return parser.parse_args()





def main() -> int:
    args = parse_args()

    logging.basicConfig(
        level=args.log_level.upper(),
        format="[%(asctime)s] [%(levelname)s] %(message)s",
        datefmt="%H:%M:%S"
    )
    output_file = os.path.abspath(args.output)   

    exporter = WMIExporter(
        config=WMIConfig(
            exclude_methods=args.no_methods,
            exclude_classes=args.no_classes,
            exclude_properties=args.no_properties,
            exclude_qualifiers=args.no_qualifiers,

            recursive=args.no_recursion
            
        )
    )    

    result = exporter.get_namespace_tree(args.namespace)

    
    try:
        dump_dataclass_result_to_json(result, output_file, args.compact)

    except OSError as error:
        logger.error("Failed to write JSON: %s", error)
        return 3
    
    logger.info(f"Successfully created json file '{output_file}'")
    return 0

    


if __name__ == "__main__":
    raise SystemExit(main())