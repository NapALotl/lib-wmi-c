#ifndef WMI_CONNECTION_H
#define WMI_CONNECTION_H

#include "needed-wmi-imports.h"
#include "../setup/com.h"


#define WMI_SET_PROXY_SECURITY_DEFAULT(service) \
    CoSetProxyBlanket(                          \
        (IUnknown*)(service),                   \
        RPC_C_AUTHN_WINNT,                      \
        RPC_C_AUTHZ_NONE,                       \
        NULL,                                   \
        RPC_C_AUTHN_LEVEL_CALL,                  \
        RPC_C_IMP_LEVEL_IMPERSONATE,            \
        NULL,                                   \
        EOAC_NONE                               \
    )


#define WMI_CONNECT_NAMESPACE_USER(locator, namespace, user, password, service) \
    WMI_connect_namespace(                                          \
        (locator),                                                  \
        (namespace),                                                       \
        (user),                                                     \
        (password),                                                     \
        NULL,                                                       \
        WBEM_FLAG_CONNECT_USE_MAX_WAIT,                             \
        NULL,                                                       \
        NULL,                                                       \
        &(service)                                                  \
    )


#define WMI_CONNECT_NAMESPACE_CURRENT_USER(locator, namespace, service) \
    WMI_connect_namespace(                                      \
        (locator),                                              \
        (namespace),                                                   \
        NULL,                                                   \
        NULL,                                                   \
        NULL,                                                   \
        WBEM_FLAG_CONNECT_USE_MAX_WAIT,                         \
        NULL,                                                   \
        NULL,                                                   \
        &(service)                                              \
    )

#define WMI_CREATE_LOCATOR(locator)   \
    COM_CREATE_INPROC(                \
        CLSID_WbemLocator,            \
        IID_IWbemLocator,             \
        locator                       \
    )

#define WMI_RELEASE_LOCATOR(locator) \
    IWbemLocator_Release(locator)

#define WMI_RELEASE_SERVICES(service) \
    IWbemServices_Release(service)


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
);

HRESULT WMI_get_class_definition_from_service(
    IWbemServices* service, 
    const wchar_t* class_name,
    IWbemClassObject** output_class
);



#endif