#ifndef WMI_PROPERTY_H
#define WMI_PROPERTY_H

#include "needed-wmi-imports.h"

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



#endif