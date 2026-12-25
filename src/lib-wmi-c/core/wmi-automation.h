#ifndef WMI_AUTOMATION_H
#define WMI_AUTOMATION_H

#include "needed-wmi-imports.h"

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




#endif