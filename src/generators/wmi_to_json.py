import win32com.client
from win32com.client.dynamic import CDispatch
import json

DISPATCH = "WbemScripting.SWbemLocator"
JSON_FILE: str = "wmi_schema.json"

def dump_result_to_json(result: dict, json_file: str):
    with open(json_file, "r", encoding="utf-8") as jf:
        json.dump(result, jf, indent=4)

def get_namespace_tree(locator: CDispatch, namespace: str) -> dict:
    result = {}

    cur_namespace: str = namespace

    service = locator.ConnectServer(".", namespace)

    for child in service.InstancesOf("__NAMESPACE"):
        name = child.Name
        child_path = cur_namespace + "\\" + name
            
        result[name] = get_namespace_tree(locator, child_path)

    return result

def main() -> int:
    locator:CDispatch = win32com.client.Dispatch(DISPATCH)
    if not (locator):
        return 1

    result = get_namespace_tree(locator, "root")

    print(result)
    dump_result_to_json(result, JSON_FILE)
    return 0

    


if __name__ == "__main__":
    SystemExit(main())