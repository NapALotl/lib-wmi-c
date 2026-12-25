#ifndef LIB_WMI_C_H
#define LIB_WMI_C_H

#include <wbemidl.h>
#include <oleauto.h>
#include <windows.h>

#include "setup/com.h"

#include <stdbool.h>
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>


#define WMI_INSTANCE_BATCH_SIZE 64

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
    

#define WMI_GET_ENUMERATOR_FORWARD(service, cls, out) \
    WMI_get_class_enumerator_from_service(            \
        (service), (cls), &(out), false              \
    )

#define WMI_GET_ENUMERATOR_BIDIRECTIONAL(service, cls, out) \
    WMI_get_class_enumerator_from_service(                  \
        (service), (cls), &(out), true                     \
    )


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


HRESULT WMI_convert_variant(
    const VARIANT* value,
    CIMTYPE type,
    void* output
);

HRESULT WMI_get_class_definition_from_service(
    IWbemServices* service, 
    const wchar_t* class_name,
    IWbemClassObject** output_class
);


HRESULT WMI_get_class_enumerator_from_service(
    IWbemServices* service, 
    const wchar_t* class_name,
    IEnumWbemClassObject** output_enumerator,
    bool bidirectional
);


HRESULT WMI_get_next_instance_from_enumerator(
    IEnumWbemClassObject* enumerator,
    ULONG* returned,
    IWbemClassObject** output_instance
);

HRESULT WMI_get_property_from_class_instance_raw(
    IWbemClassObject* instance,
    const wchar_t* property_name,
    VARIANT* value,
    CIMTYPE* type
);

HRESULT WMI_get_property_from_class_instance(
    IWbemClassObject* instance,
    const wchar_t* property_name,
    CIMTYPE expected_type,
    void* output
);

//Only valid if enumerator was created with bidirectional true
HRESULT WMI_collect_instances_from_enumerator(
    IEnumWbemClassObject* enumerator,
    size_t* read_instances,
    IWbemClassObject** output_instances,
    size_t output_instance_capacity

);

//Only valid if enumerator was created with bidirectional true
HRESULT WMI_count_instances_from_enumerator(
    IEnumWbemClassObject* enumerator,
    size_t* total_instances
);


//Automating stuff
typedef HRESULT (*WMIInstanceConsumer)(
    IWbemClassObject* instance,
    void* context
);


HRESULT WMI_enumerator_loop(
    IEnumWbemClassObject* enumerator,
    WMIInstanceConsumer consumer,
    void* context
);


HRESULT WMI_foreach_instance(
    const wchar_t* namespace_path,
    const wchar_t* class_name,
    WMIInstanceConsumer consumer,
    void* context
);

#define WMI_GET_ROOT_CIMV2_Win32_Processor_Name_str_from_current_instance(instance, out)    \
    WMI_get_property_from_class_instance(   \
        (instance),     \
        L"Name",        \
        PYTHON_CIM_TYPE \
        (out)
    )

HRESULT WMI_get_property_from_class_instance(
    IWbemClassObject* instance,
    const wchar_t* property_name,
    CIMTYPE expected_type,
    void* output
)

#define WMI_FOREACH_ROOT_CIMV2_Win32_Processor(consumer, ctx) \
    WMI_foreach_instance(                                   \
        L"ROOT\\CIMV2",                                     \
        L"Win32_Processor",                                 \
        (consumer),                                         \
        (ctx)                                               \
    )



#endif