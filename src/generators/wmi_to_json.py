import win32com.client
import json

DISPATCH = "WbemScripting.SWbemLocator"

def wmi_to_dict(obj) -> dict:
    result = {}

    for prop in obj.Properties_:
        result[prop.Name] = prop.Value

    
    return result

def idk(locator: CDispatch, namespace: str):
    cur_namespace: str = namespace
    service = locator.ConnectServer(".", namespace)

    for namespace in service.InstancesOf("__NAMESPACE"):
        print(wmi_to_dict(namespace))
        for prop in namespace.Properties_:
            
            idk(locator, namespace=fr'{cur_namespace}\{prop.Value}')

def main() -> int:
    locator:CDispatch = win32com.client.Dispatch(DISPATCH)
    if not (locator):
        return 1

    result = {
        "Name" : "root",
        "Fields" : []
        }

    idk(locator, "root")



    print(result)
    return 0

    


if __name__ == "__main__":
    SystemExit(main())