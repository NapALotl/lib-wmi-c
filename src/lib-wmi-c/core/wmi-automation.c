#include "needed-wmi-imports.h"
#include "wmi-connection.h"
#include "wmi-enumerator.h"
#include "wmi-automation.h"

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
    if (!namespace_path || !class_name || !consumer)
        return E_POINTER;

    IWbemLocator* locator = NULL;
    IWbemServices* service = NULL;
    IEnumWbemClassObject* enumerator = NULL;

    HRESULT hr = WMI_CREATE_LOCATOR(&locator);

    if (FAILED(hr))
        goto cleanup;

    hr = WMI_CONNECT_NAMESPACE_CURRENT_USER(
        locator, namespace_path, &service
    );

    if (FAILED(hr))
        goto cleanup;

    hr = WMI_SET_PROXY_SECURITY_DEFAULT(service);

    if (FAILED(hr))
        goto cleanup;

    hr = WMI_GET_ENUMERATOR_FORWARD(
        service, class_name, &enumerator
    );

    if (FAILED(hr))
        goto cleanup;

    hr = WMI_enumerator_loop(
        enumerator, consumer, context
    );

cleanup:

    if (enumerator)
        IEnumWbemClassObject_Release(enumerator);

    if (service)
        WMI_RELEASE_SERVICES(service);

    if (locator)
        WMI_RELEASE_LOCATOR(locator);

    return hr;
}