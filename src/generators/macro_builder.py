


from wmi_dataclasses import WMIBranch

from collections.abc import Iterator
from abc import ABC, abstractmethod
from dataclasses import dataclass
from string import Template

import os



@dataclass
class MacroTemplates:
    property_template: Template | None = None
    foreach_template: Template | None = None
    namespace_template: Template | None = None
    enumerator_template : Template | None = None

    missing_template_OK : bool = False

    def __post_init__(self):
        if not self.missing_template_OK:
            if not self.property_template:
                raise ValueError("Template property is missing")

            if not self.enumerator_template:
                raise ValueError("Template enumerator is missing")

            if not self.foreach_template:
                raise ValueError("Template foreach is missing")

            if not self.namespace_template:
                raise ValueError("Template namespace is missing")


class MacroBuilderTemplate(ABC):

    def __init__(
            self,
            wmi_data: WMIBranch,
            templates: MacroTemplates,
            output_dir: str,
            category_list: list[str]
            ):
        super().__init__()

        if wmi_data is None or not isinstance(wmi_data, WMIBranch):
            raise ValueError("Given wmi_data is None or not of type WMIBranch")
        self.wmi_data = wmi_data

        if templates is None or not isinstance(templates, MacroTemplates):
            raise ValueError("Given templates is None or not of type MacroTemplates")
        self.templates = templates

        if not output_dir or not isinstance(output_dir, str):
            raise ValueError("Given output_dir is None or not a string")
        os.makedirs(output_dir, exist_ok=True)
        self.out_dir = output_dir

        self.categorys = category_list



    def iterate_namespaces(self, branch: WMIBranch) -> Iterator[WMIBranch]:
        yield branch
        for namespace in branch.namespaces:
            yield from self.iterate_namespaces(namespace)



    @abstractmethod
    def generate_macros(self):
        pass


    def format_description(
        self,
        description: str | None,
        fallback: str = "No description available."
    ) -> str:
        
        if not description or not description.strip():
            description = fallback

        return (
            " ".join(description.split())
            .replace("*/", "* /")
            .replace("\\", "/")
        )
      
    def export_macros(
            self,
            filename: str,
            header: str,
            footer: str
   
    ):
        os.makedirs(self.out_dir, exist_ok=True)

        filename_template = Template(filename)
        header_template = Template(header)
        footer_template = Template(footer)

        files = {}


        try:
            for category in self.categorys:

                values = {
                    "category" : category,
                    "category_upper": category.upper()
                }

                tmp_path = os.path.join(self.out_dir, filename_template.substitute(values)) + ".tmp"


                files[category] = open(tmp_path, "w", encoding="utf-8")

                files[category].write(header_template.substitute(values))

            for category, macro in self.generate_macros():
                files[category].write(macro)
                files[category].write("\n\n")

            for category, file in files.items():
                file.write(footer_template.substitute(
                    category=category,
                    category_upper=category.upper()
                ))

            for category, file in files.items():
                file.close()
                values = {
                    "category" : category,
                    "category_upper" : category.upper()
                }

                path = os.path.join(self.out_dir, filename_template.substitute(values))
                tmp_path = path + ".tmp"
                os.replace(tmp_path, path)


        finally:
            for file in files.values():
                file.close()


    


