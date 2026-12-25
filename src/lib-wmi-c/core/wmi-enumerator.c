#include "needed-wmi-imports.h"

#define WMI_INSTANCE_BATCH_SIZE 64


HRESULT WMI_get_class_enumerator_from_service(
    IWbemServices* service, 
    const wchar_t* class_name,
    IEnumWbemClassObject** output_enumerator,
    bool bidirectional
)
{
    if (!output_enumerator)
    return E_POINTER;

    *output_enumerator = NULL;

    if (!service || !class_name)
        return E_INVALIDARG;


    HRESULT hr = E_OUTOFMEMORY;
    
    BSTR cls = SysAllocString(class_name);
    if (!cls)
        goto cleanup;

    LONG flag = bidirectional ? WBEM_FLAG_BIDIRECTIONAL : WBEM_FLAG_FORWARD_ONLY;
     

    hr = IWbemServices_CreateInstanceEnum(
        service,
        cls,
        flag |
        WBEM_FLAG_RETURN_IMMEDIATELY,
        NULL,
        output_enumerator
    );

    cleanup:
        SysFreeString(cls);
        return hr;    
}




HRESULT WMI_get_next_instance_from_enumerator(
    IEnumWbemClassObject* enumerator,
    ULONG* returned,
    IWbemClassObject** output_instance
)
{
    if (!enumerator || !returned || !output_instance)
        return E_POINTER;

    *returned = 0;
    *output_instance = NULL;

    return IEnumWbemClassObject_Next(
        enumerator,
        WBEM_INFINITE,
        1,
        output_instance,
        returned
    );
}





//Not so great functions


HRESULT WMI_collect_instances_from_enumerator(
    IEnumWbemClassObject* enumerator,
    size_t* read_instances,
    IWbemClassObject** output_instances,
    size_t output_instance_capacity

)
{
    if (!enumerator || !read_instances || !output_instances)
        return E_POINTER;

    *read_instances = 0;

    HRESULT hr = IEnumWbemClassObject_Reset(enumerator);
    if(FAILED(hr))
        return hr;
    
    size_t total = 0;

    do
    {
        
        IWbemClassObject* buffer[WMI_INSTANCE_BATCH_SIZE] = {0};
        ULONG returned = 0;

        hr = IEnumWbemClassObject_Next(
            enumerator,
            WBEM_INFINITE,
            WMI_INSTANCE_BATCH_SIZE,
            buffer,
            &returned
        );

        if (FAILED(hr))
        {
            for (size_t i = 0; i < total; i++)
            {
                IWbemClassObject_Release(output_instances[i]);
                output_instances[i] = NULL;
            }
                

            for (ULONG i = 0; i < returned; i++)
                IWbemClassObject_Release(buffer[i]);

            return hr;
        }

        if (returned > output_instance_capacity - total)
        {
            for (ULONG i = 0; i < returned; i++)
                IWbemClassObject_Release(buffer[i]);
            
            for (size_t i = 0; i < total; i++)
            {
                IWbemClassObject_Release(output_instances[i]);
                output_instances[i] = NULL;
        }
            }
                

            return WBEM_E_BUFFER_TOO_SMALL;
        }
    

        for (ULONG i = 0; i < returned; i++)
            output_instances[total + i] =  buffer[i];

        

        
            

        total += returned;
        
    } while (hr != WBEM_S_FALSE);

    hr = IEnumWbemClassObject_Reset(enumerator);
    if (SUCCEEDED(hr))
        *read_instances = total;
    else
    {
        for (size_t i = 0; i < total; i++)
        {
            IWbemClassObject_Release(output_instances[i]);
            output_instances[i] = NULL;
        }
            
    }
    return hr;
    
}






HRESULT WMI_count_instances_from_enumerator(
    IEnumWbemClassObject* enumerator,
    size_t* total_instances
)
{
    if (!enumerator || !total_instances)
        return E_POINTER;

    *total_instances = 0;

    HRESULT hr = IEnumWbemClassObject_Reset(enumerator);
    if (FAILED(hr))
        return hr;

    size_t total = 0;
    do 
    {
        IWbemClassObject* buffer[WMI_INSTANCE_BATCH_SIZE] = {0};
        ULONG returned = 0;

        hr = IEnumWbemClassObject_Next(
            enumerator,
            WBEM_INFINITE,
            WMI_INSTANCE_BATCH_SIZE,
            buffer,
            &returned
        );

        for (ULONG i = 0; i < returned; i++)
            IWbemClassObject_Release(buffer[i]);

        if (FAILED(hr))
            return hr;

        total += returned;

    } while(hr != WBEM_S_FALSE);

    hr = IEnumWbemClassObject_Reset(enumerator);
    if (SUCCEEDED(hr))
        *total_instances = total;

    return hr;
}