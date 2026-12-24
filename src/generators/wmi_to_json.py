import win32com.client
from win32com.client.dynamic import CDispatch
from pywintypes import com_error

from dataclasses import dataclass, asdict, field
import json

@dataclass 
class WMIProperty:
    name: str
    cim_type: int
    is_array: bool = False
    description: str | None = None
    qualifiers: dict = field(default_factory=dict)


@dataclass 
class WMIClass:
    name: str
    description : str | None = None
    properties: list[WMIProperty] = field(default_factory=list)

@dataclass
class WMIBranch:
    name : str 
    path : str 
    namespaces : list[WMIBranch] = field(default_factory=list)
    classes : list[WMIClass] = field(default_factory=list)
    error : str | None = None


    def to_dict(self):
        return asdict(self)

DISPATCH = "WbemScripting.SWbemLocator"
JSON_FILE: str = "wmi_schema.json"

WBEM_FLAT_RETURN_IMMEDIATELY = 0x10
WBEM_FLAG_USE_AMENDED_QUALIFIERS = 0x20000

CLASS_FLAGS = (
    WBEM_FLAT_RETURN_IMMEDIATELY |
    WBEM_FLAG_USE_AMENDED_QUALIFIERS
    
)

def dump_result_to_json(result: dict, json_file: str):
    with open(json_file, "w", encoding="utf-8") as jf:
        json.dump(result, jf, indent=4)

def get_classes(service) -> list[WMIClass]:
    classes = []
    for cls in service.SubclassesOf("", CLASS_FLAGS):
        wmi_class = WMIClass(
            name=cls.Path_.Class
        )

        for prop in cls.Properties_:
            class_property = WMIProperty(
                name=prop.Name,
                cim_type=prop.CIMType,
                is_array=prop.IsArray
            )
            wmi_class.properties.append(class_property)
        classes.append(wmi_class)

    return classes

def get_namespace_tree(locator: CDispatch, namespace: str) -> WMIBranch:
    branch = WMIBranch(
        name=namespace.split("\\")[-1],
        path=namespace,
    )
    
    try:
        service = locator.ConnectServer(".", namespace)

#Get all classes
        branch.classes.extend(get_classes(service))

    
#Get all namespaces
        for child in service.InstancesOf("__NAMESPACE"):
      
            child_path = namespace + "\\" + child.Name

            branch.namespaces.append(get_namespace_tree(locator, child_path))
                

    except com_error as error:
        print(f"Error in {namespace}: {error}")
    return branch






def main() -> int:
    locator:CDispatch = win32com.client.Dispatch(DISPATCH)
    if not (locator):
        return 1
    

    result:WMIBranch = get_namespace_tree(locator, "root")

    dump_result_to_json(result.to_dict(), JSON_FILE)
    return 0

    


if __name__ == "__main__":
    SystemExit(main())