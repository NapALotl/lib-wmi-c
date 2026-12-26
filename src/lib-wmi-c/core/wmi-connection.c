#include "needed-wmi-imports.h"
#include "wmi-connection.h"
#include "../setup/com.h"

HRESULT WMI_connect_namespace_raw(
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



HRESULT WMI_COM_init(
    DWORD coinit,
    BOOL init_process_security,
    IWbemLocator** output_locator
)
{
    if (!output_locator)
        return E_POINTER;

    *output_locator = NULL;

    HRESULT hr = COM_init(coinit);

    if (FAILED(hr))
        return hr;

    if (init_process_security)
    {
        hr = COM_INIT_BASIC_SECURITY();

        if (FAILED(hr))
            goto error;
    }

    hr = WMI_CREATE_LOCATOR(output_locator);

    if (FAILED(hr))
        goto error;

    return hr;

error:
    if (*output_locator)
    {
        WMI_RELEASE_LOCATOR(*output_locator);
        *output_locator = NULL;
    }

    COM_uninit();
    return hr;
}



HRESULT WMI_setup_current_user(
    DWORD coinit,
    BOOL init_process_security,
    const wchar_t* namespace_path,
    IWbemServices** output_service
)
{
    if (!output_service)
        return E_POINTER;

    *output_service = NULL;

    if (!namespace_path)
        return E_INVALIDARG;

    IWbemLocator* locator = NULL;

    HRESULT hr = WMI_COM_init(
        coinit,
        init_process_security,
        &locator
    );

    if (FAILED(hr))
        return hr;

    hr = WMI_connect_namespace_AND_set_security_ex(
        locator,
        namespace_path,
        output_service
    );

    WMI_RELEASE_LOCATOR(locator);

    if (FAILED(hr))
        COM_uninit();


    return hr;

}



HRESULT WMI_connect_namespace_AND_set_security_ex(
    IWbemLocator* locator,
    const wchar_t* namespace_path,
    IWbemServices** output_service
)
{
    HRESULT hr = WMI_CONNECT_NAMESPACE_CURRENT_USER(
        locator,
        namespace_path,
        output_service
    );

    if (FAILED(hr))
        return hr;

    hr = WMI_SET_PROXY_SECURITY_DEFAULT(*output_service);

    if (FAILED(hr))
    {
        WMI_RELEASE_SERVICES(*output_service);
        *output_service = NULL;
    }

    return hr;
}



HRESULT WMI_connect_namespace_AND_set_security(
    const wchar_t* namespace_path,
    IWbemServices** output_service
)
{
    if (!output_service)
        return E_POINTER;

    *output_service = NULL;

    if (!namespace_path)
        return E_INVALIDARG;

    IWbemLocator* locator = NULL;

    HRESULT hr = WMI_CREATE_LOCATOR(&locator);

    if (FAILED(hr))
        return hr;

    hr = WMI_connect_namespace_AND_set_security_ex(
        locator,
        namespace_path,
        output_service
    );

    WMI_RELEASE_LOCATOR(locator);

    return hr;
}