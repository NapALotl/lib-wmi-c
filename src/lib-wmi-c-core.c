#include "lib-wmi-c-core.h"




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
)
{
    if (!service)
        return E_POINTER;
    
    *service = NULL;

    if (!locator || !namespace_path)
        return E_INVALIDARG;

    HRESULT hr = E_OUTOFMEMORY;

    BSTR ns = SysAllocString(namespace_path);
    BSTR user = SysAllocString(username);
    BSTR pass = SysAllocString(password);
    BSTR loc = SysAllocString(locale);
    BSTR auth = SysAllocString(authority);

    if (
        !ns ||
        (username && !user) ||
        (password && !pass) ||
        (locale && !loc) ||
        (authority && !auth)
    )
        goto cleanup;

    hr = IWbemLocator_ConnectServer(
        locator,
        ns,
        user,
        pass,
        loc,
        security_flags,
        auth,
        context,
        service
    );

    cleanup:
        SysFreeString(ns);
        SysFreeString(user);
        SysFreeString(pass);
        SysFreeString(loc);
        SysFreeString(auth);

        return hr;
}




HRESULT WMI_get_class_definition_from_service(
    IWbemServices* service, 
    const wchar_t* class_name,
    IWbemClassObject** output_class
)
{
    if (!service || !class_name)
        return E_INVALIDARG;

    HRESULT hr = E_OUTOFMEMORY;

    BSTR cls = SysAllocString(class_name);
    if (!cls)
        goto cleanup;

    hr = IWbemServices_GetObject(
        service,
        cls,
        0,
        NULL,
        output_class,
        NULL
    );

    cleanup:
        SysFreeString(cls);
        return hr;
        
    
}


HRESULT WMI_get_class_enumerator_from_service(
    IWbemServices* service, 
    const wchar_t* class_name,
    IEnumWbemClassObject** output_enumerator,
    bool bidirectional
)
{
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
                IWbemClassObject_Release(output_instances[i]);

            for (ULONG i = 0; i < returned; i++)
                IWbemClassObject_Release(buffer[i]);

            return hr;
        }

        if (returned > output_instance_capacity - total)
        {
            for (ULONG i = 0; i < returned; i++)
                IWbemClassObject_Release(buffer[i]);
            
            for (size_t i = 0; i < total; i++)
                IWbemClassObject_Release(output_instances[i]);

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
            IWbemClassObject_Release(output_instances[i]);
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




HRESULT WMI_enumerator_loop(
    IEnumWbemClassObject* enumerator,
    WMIInstanceConsumer consumer,
    void* context
)
{
    if (!enumerator || !consumer)
        return E_POINTER;

    IWbemClassObject* instance = NULL;
    ULONG returned = 0;
    HRESULT hr;

    while (true)
    {
        hr = WMI_get_next_instance_from_enumerator(
            enumerator,
            &returned,
            &instance
        );

        if (FAILED(hr))
            break;

        if (returned == 0)
            return S_OK;

        hr = consumer(instance, context);

        IWbemClassObject_Release(instance);
        instance = NULL;

        if (FAILED(hr))
            break;
    }

    return hr;
}


HRESULT WMI_foreach_instance(
    const wchar_t* namespace_path,
    const wchar_t* class_name,
    WMIInstanceConsumer consumer,
    void* context
)
{
    if (!namespace_path || !class_name)
        return E_POINTER;

    IWbemLocator* locator = NULL;
    IWbemServices* service = NULL;
    IEnumWbemClassObject* enumerator = NULL;

    HRESULT hr;

    hr = WMI_CONNECT_NAMESPACE_CURRENT_USER(
        locator,
        namespace_path,
        &service
    )

    if (FAILED(hr))
        goto cleanup;

    hr = WMI_GET_ENUMERATOR_FORWARD(service, class_name, &enumerator);
    if (FAILED(hr))
        goto cleanup;


    hr = WMI_enumerator_loop(
        enumerator,
        consumer,
        context
    );

    cleanup:
        WMI_RELEASE_LOCATOR(locator);
        WMI_RELEASE_SERVICES(service);

        return hr;
}