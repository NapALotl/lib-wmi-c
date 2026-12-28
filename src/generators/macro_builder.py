


from wmi_dataclasses import WMIBranch

from collections.abc import Iterator
from abc import ABC, abstractmethod
from dataclasses import dataclass
from string import Template

import uuid
import os
import re




@dataclass
class MacroTemplates:
    property_template: Template | None = None
    foreach_template: Template | None = None
    namespace_template: Template | None = None
    enumerator_template : Template | None = None
    struct_template: Template | None = None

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

            if not self.struct_template:
                raise ValueError("Template struct is missing")


class MacroBuilderTemplate(ABC):

    def __init__(
            self,
            wmi_data: WMIBranch,
            templates: MacroTemplates,
            output_dir: str,
            allow_duplicate_names: bool,
            category_list: list[str],
            duplicate_name_patterns: dict[str, str]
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

        self.allow_duplicate_names = allow_duplicate_names

        self.DUPLICATE_NAME_PATTERNS = duplicate_name_patterns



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
            .replace("\\", "/")
            .replace("*/", "* /")
            .replace("/*", "/ *")
        )


    def check_for_duplicate_names(self, file_list: list[str]):


        names: dict[str, list[tuple[str, int, str]]] = {}

        for file in file_list:
            with open(file, "r", encoding="utf-8") as f:

                for line_number, line in enumerate(f, start=1):

                    for category, pattern in self.DUPLICATE_NAME_PATTERNS.items():

                        match = pattern.match(line)

                        if not match:
                            continue

                        name = match.group(1)

                        names.setdefault(name, []).append(
                            (file, line_number, category)
                        )

                        break

        duplicates = {
            name: locations
            for name, locations in names.items()
            if len(locations) > 1
        }

        for name, locations in duplicates.items():

            message = f"Duplicate name: {name}\n"

            message += "\n".join(
                f"  [{category}] {file}:{line}"
                for file, line, category in locations
            )

            print(message)

        if duplicates and not self.allow_duplicate_names:
            raise ValueError(
                f"Found {len(duplicates)} duplicate names!"
            )

    
      
    def export_macros(
            self,
            filename: str,
            header: str,
            footer: str
   
    ) -> list[str]:
        os.makedirs(self.out_dir, exist_ok=True)

        filename_template = Template(filename)
        header_template = Template(header)
        footer_template = Template(footer)

        paths: dict[str, tuple[str, str]] = {}
        files = {}


        try:
            for category in self.categorys:

                values = {
                    "category" : category,
                    "category_upper": category.upper(),
                    "category_lower" : category.lower()
                }

                path = os.path.join(self.out_dir, filename_template.substitute(values))
                tmp_path = f"{path}.{uuid.uuid4().hex}.tmp"

                paths[category] = (tmp_path, path)

                
                files[category] = open(tmp_path, "w", encoding="utf-8")

                files[category].write(header_template.substitute(values))


            for category, macro in self.generate_macros():
                files[category].write(macro)
                files[category].write("\n\n")



            for category, file in files.items():
                file.write(footer_template.substitute(
                    category=category,
                    category_upper=category.upper(),
                    category_lower=category.lower()
                ))

            for file in files.values():
                file.close()


            self.check_for_duplicate_names([tmp for tmp, path in paths.values()])
            


            for tmp, path in paths.values():
                os.replace(tmp, path)

            return [path for tmp, path in paths.values()]
       
        


        finally:
            for file in files.values():
                file.close()

            for tmp, path in paths.values():
                try:
                    os.remove(tmp)
                except FileNotFoundError:
                    pass

                except OSError as error:
                    print("failed to remove temporary file %s: %s", tmp, error)

            


    


