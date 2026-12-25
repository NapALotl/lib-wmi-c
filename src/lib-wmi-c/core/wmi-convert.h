#ifndef WMI_CONVERT_H
#define WMI_CONVERT_H

#include "needed-wmi-imports.h"

HRESULT WMI_convert_variant(
    const VARIANT* value,
    CIMTYPE type,
    void* output
);

#endif