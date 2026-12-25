#include "needed-wmi-imports.h"
#include "../setup/com.h"

HRESULT WMI_connect_namespace(
    IWbemLocator* locator,
    const wchar_t* namespace_path,
    const wchar_t* username,
    const wchar_t* password,
    const wchar_t* locale,
    LONG security_flags,
    const wchar_t* authority,
    IWbemContext* context,
    IWbemServices** service
)
{
    if (!service)
        return E_POINTER;
    
    *service = NULL;

    if (!locator || !namespace_path)
        return E_INVALIDARG;

    HRESULT hr = E_OUTOFMEMORY;

    BSTR ns = SysAllocString(namespace_path);
    BSTR user = SysAllocString(username);
    BSTR pass = SysAllocString(password);
    BSTR loc = SysAllocString(locale);
    BSTR auth = SysAllocString(authority);

    if (
        !ns ||
        (username && !user) ||
        (password && !pass) ||
        (locale && !loc) ||
        (authority && !auth)
    )
        goto cleanup;

    hr = IWbemLocator_ConnectServer(
        locator,
        ns,
        user,
        pass,
        loc,
        security_flags,
        auth,
        context,
        service
    );

    cleanup:
        SysFreeString(ns);
        SysFreeString(user);
        SysFreeString(pass);
        SysFreeString(loc);
        SysFreeString(auth);

        return hr;
}




HRESULT WMI_get_class_definition_from_service(
    IWbemServices* service, 
    const wchar_t* class_name,
    IWbemClassObject** output_class
)
{


    if (!output_class)
        return E_POINTER;

    *output_class = NULL;

    if (!service || !class_name)
        return E_INVALIDARG;

    HRESULT hr = E_OUTOFMEMORY;

    BSTR cls = SysAllocString(class_name);
    if (!cls)
        goto cleanup;

    hr = IWbemServices_GetObject(
        service,
        cls,
        0,
        NULL,
        output_class,
        NULL
    );

    cleanup:
        SysFreeString(cls);
        return hr;
        
    
}