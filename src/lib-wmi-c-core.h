#ifndef LIB_WMI_C_CORE_H
#define LIB_WMI_C_CORE_H


#include "core/wmi-automation.h"
#include "core/wmi-connection.h"
#include "core/wmi-convert.h"
#include "core/wmi-enumerator.h"
#include "core/wmi-property.h" 



#define WMI_GET_ROOT_CIMV2_Win32_Processor_Name_str_from_current_instance(instance, out)    \
    WMI_get_property_from_class_instance(   \
        (instance),     \
        L"Name",        \
        PYTHON_CIM_TYPE \
        (out)
    )



#define WMI_FOREACH_ROOT_CIMV2_Win32_Processor(consumer, ctx) \
    WMI_foreach_instance(                                   \
        L"ROOT\\CIMV2",                                     \
        L"Win32_Processor",                                 \
        (consumer),                                         \
        (ctx)                                               \
    )



#endif