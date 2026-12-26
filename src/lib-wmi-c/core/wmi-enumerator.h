#ifndef WMI_ENUMERATOR_C
#define WMI_ENUMERATOR_C

#include "needed-wmi-imports.h"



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

#define WMI_GET_ENUMERATOR_FORWARD(service, cls, output_enumerator) \
    WMI_get_class_enumerator_from_service(            \
        (service), (cls), (output_enumerator), false  \
    )

#define WMI_GET_ENUMERATOR_BIDIRECTIONAL(service, cls, output_enumerator) \
    WMI_get_class_enumerator_from_service(                  \
        (service), (cls), (output_enumerator), true         \
    )



    
#define WMI_RELEASE_ENUMERATOR(enumerator) \
    IEnumWbemClassObject_Release(enumerator)

#define WMI_RELEASE_INSTANCE(instance) \
    IWbemClassObject_Release(instance)

a
#endif