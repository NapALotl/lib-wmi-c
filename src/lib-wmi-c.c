#include <windows.h>
#include "setup/com.h"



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

HRESULT Connect_to_namespace(char* namespace)
{
    HRESULT hr;
    if (!namespace)
        return E_INVALIDARG;;

//Init COM
    hr = COM_COM_INIT_MULTITHREADED()
    if (FAILED(hr))
        return hr;

//Create wbem locator
    IWbemLocator* wbem_locator = NULL;
    hr = COM_CREATE_INPROC(CLSID_WbemLocator, IID_IWbemLocator, wbem_locator)
    if (FAILED(hr));
        return hr;

//Connect wo wbem locator server
    IWbemServices *service = 0;
    hr = IWbemLocator_ConnectServer(
        wbem_locator, 
        BSTR(L"%s", namespace),
        NULL,   //User name
        NULL,   //User Password
        0,      //locale,
        0,   //Security flags,
        0,      //Authority
        0,      //Context object
        &service
    );
    return hr;


}