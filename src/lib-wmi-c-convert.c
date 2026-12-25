
#include <stdint.h>
#include <wbemidl.h>
#include <oleauto.h>
#include <windows.h>


#define WMI_CONVERT_CASE(cim_type, variant_type, c_type, field) \
    case cim_type:                                       \
        if (value->vt != variant_type)                   \
            return WBEM_E_TYPE_MISMATCH;            \
        *(c_type*)output = (c_type)value->field;    \
        return S_OK;



HRESULT WMI_convert_variant(
    const VARIANT* value,
    CIMTYPE type,
    void* output
)
{
    if (!value || !output)
        return E_POINTER;

    if (value->vt == VT_NULL || value->vt == VT_EMPTY)
        return WBEM_E_NOT_FOUND;

    switch (type)
    {
        WMI_CONVERT_CASE(CIM_UINT8,  VT_UI1, uint8_t,  bVal)
        WMI_CONVERT_CASE(CIM_UINT16, VT_I4,  uint16_t, lVal)
        WMI_CONVERT_CASE(CIM_UINT32, VT_I4,  uint32_t, lVal)

        WMI_CONVERT_CASE(CIM_SINT8,  VT_I2,  int8_t,   iVal)
        WMI_CONVERT_CASE(CIM_SINT16, VT_I2,  int16_t,  iVal)
        WMI_CONVERT_CASE(CIM_SINT32, VT_I4,  int32_t,  lVal)

        WMI_CONVERT_CASE(CIM_REAL32, VT_R4,  float,    fltVal)
        WMI_CONVERT_CASE(CIM_REAL64, VT_R8,  double,   dblVal)

        WMI_CONVERT_CASE(CIM_BOOLEAN, VT_BOOL, bool, boolVal)

        case CIM_UINT64:
        {
            if (value->vt != VT_BSTR)
                return WBEM_E_TYPE_MISMATCH;
            return VarUI8FromStr(
                value->bstrVal,
                LOCALE_INVARIANT,
                0,
                (uint64_t*)output
            )
        }
            
        case CIM_STRING:
        case CIM_DATETIME:
        case CIM_REFERENCE:
        {
            if (value->vt != VT_BSTR)
                return WBEM_E_TYPE_MISMATCH;

            BSTR str = SysAllocStringLen(
                value->bstrVal,
                SysStringLen(value->bstrVal)
            );

            if (!str)
                return E_OUTOFMEMORY;

            *(BSTR*)output = str;

            return S_OK;
        }

        default:
            return E_NOTIMPL;
    }
}