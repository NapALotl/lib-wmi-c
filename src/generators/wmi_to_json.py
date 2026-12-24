import win32com.client
import json

DISPATCH = "WbemScripting.SWbemLocator"



def main() -> int:
    locator = win32com.client.Dispatch(DISPATCH)
    if not (locator):
        return 1

    service = locator.ConnectServer(".", "root")


    for namespace in service.InstancesOf("__NAMESPACE"):
        print(namespace)

    


if __name__ == "__main__":
    SystemExit(main())