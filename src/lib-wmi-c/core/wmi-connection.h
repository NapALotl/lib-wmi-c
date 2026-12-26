#ifndef WMI_CONNECTION_H
#define WMI_CONNECTION_H

#include "needed-wmi-imports.h"
#include "../setup/com.h"




HRESULT WMI_COM_init(
    DWORD coinit,
    BOOL init_process_security,
    IWbemLocator** output_locator
);

#define WMI_INIT_PROCESS_DEFAULT(output_locator) \
    WMI_COM_init(COINIT_MULTITHREADED, TRUE, (output_locator))

#define WMI_INIT_THREAD_DEFAULT(output_locator) \
    WMI_COM_init(COINIT_MULTITHREADED, FALSE, (output_locator))






HRESULT WMI_setup_current_user(
    DWORD coinit,
    BOOL init_process_security,
    const wchar_t* namespace_path,
    IWbemServices** output_service
);    


#define WMI_SETUP_PROCESS_DEFAULT(namespace, output_service) \
    WMI_setup_current_user(                   \
        COINIT_MULTITHREADED,                 \
        TRUE, (namespace), (output_service)                \
    )

#define WMI_SETUP_THREAD_DEFAULT(namespace, output_service) \
    WMI_setup_current_user(                  \
        COINIT_MULTITHREADED,                \
        FALSE, (namespace), (output_service)              \
    )


#define WMI_SET_PROXY_SECURITY(proxy, authn_level, imp_level) \
    CoSetProxyBlanket(                                       \
        (IUnknown*)(proxy),                                 \
        RPC_C_AUTHN_WINNT,                                   \
        RPC_C_AUTHZ_NONE,                                    \
        NULL,                                               \
        (authn_level),                                      \
        (imp_level),                                        \
        NULL,                                               \
        EOAC_NONE                                           \
    )


#define WMI_SET_PROXY_SECURITY_DEFAULT(proxy) \
    WMI_SET_PROXY_SECURITY(                   \
        (proxy),                             \
        RPC_C_AUTHN_LEVEL_CALL,               \
        RPC_C_IMP_LEVEL_IMPERSONATE           \
    )

#define WMI_SET_PROXY_SECURITY_PRIVATE(proxy) \
    WMI_SET_PROXY_SECURITY(                   \
        (proxy),                             \
        RPC_C_AUTHN_LEVEL_PKT_PRIVACY,        \
        RPC_C_IMP_LEVEL_IMPERSONATE           \
    )






#define WMI_CONNECT_NAMESPACE_USER(locator, namespace, user, password, output_service) \
    WMI_connect_namespace_raw(                                          \
        (locator),                                                  \
        (namespace),                                                \
        (user),                                                     \
        (password),                                                 \
        NULL,                                                       \
        WBEM_FLAG_CONNECT_USE_MAX_WAIT,                             \
        NULL,                                                       \
        NULL,                                                       \
        (output_service)                                                  \
    )


#define WMI_CONNECT_NAMESPACE_CURRENT_USER(locator, namespace, output_service) \
    WMI_connect_namespace_raw(                                      \
        (locator),                                              \
        (namespace),                                                   \
        NULL,                                                   \
        NULL,                                                   \
        NULL,                                                   \
        WBEM_FLAG_CONNECT_USE_MAX_WAIT,                         \
        NULL,                                                   \
        NULL,                                                   \
        (output_service)                                              \
    )






#define WMI_CREATE_LOCATOR(output_locator)   \
    COM_CREATE_INPROC(                \
        CLSID_WbemLocator,            \
        IID_IWbemLocator,             \
        (output_locator)                       \
    )



#define WMI_RELEASE_LOCATOR(locator) \
    IWbemLocator_Release(locator)

#define WMI_RELEASE_SERVICES(service) \
    IWbemServices_Release(service)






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
);



HRESULT WMI_connect_namespace_AND_set_security_ex(
    IWbemLocator* locator,
    const wchar_t* namespace_path,
    IWbemServices** output_service
);

HRESULT WMI_connect_namespace_AND_set_security(
    const wchar_t* namespace_path,
    IWbemServices** output_service
);



HRESULT WMI_get_class_definition_from_service(
    IWbemServices* service, 
    const wchar_t* class_name,
    IWbemClassObject** output_class
);

#endif