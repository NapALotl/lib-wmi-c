#include "needed-wmi-imports.h"
#include "wmi-convert.h"

HRESULT WMI_get_property_from_class_instance_raw(
    IWbemClassObject* instance,
    const wchar_t* property_name,
    VARIANT* value,
    CIMTYPE* type
)
{
    if (!instance || !property_name || !value)
        return E_INVALIDARG;

    return IWbemClassObject_Get(
        instance,
        property_name,
        0,
        value,
        type,
        NULL
    );
}


HRESULT WMI_get_property_from_class_instance(
    IWbemClassObject* instance,
    const wchar_t* property_name,
    CIMTYPE expected_type,
    void* output
)
{
    if (!output)
        return E_POINTER;

    VARIANT value;
    VariantInit(&value);

    CIMTYPE actual_type;

    HRESULT hr = WMI_get_property_from_class_instance_raw(
        instance,
        property_name,
        &value,
        &actual_type
    );
    if (FAILED(hr))
        goto cleanup;

    if (actual_type != expected_type)
    {
        hr = WBEM_E_TYPE_MISMATCH;
        goto cleanup;
    }

    hr = WMI_convert_variant(
        &value,
        actual_type,
        output
    );

    cleanup:
        VariantClear(&value);
        return hr;
}