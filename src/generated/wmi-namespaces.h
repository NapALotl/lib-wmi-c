#ifndef LIB_WMI_NAMESPACES_H
#define LIB_WMI_NAMESPACES_H

#include "../lib-wmi-c/lib-wmi-c-core.h"

// Automatically generated.

/**
 * @brief Connects to the WMI namespace root.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root",    \
        (output_service)   \
    )

/**
 * @brief Opens root with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root", \
        (output_service) \
    )

/**
 * @brief Connects to root and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/subscription.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_subscription(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\subscription",    \
        (output_service)   \
    )

/**
 * @brief Opens root/subscription with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_subscription(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\subscription", \
        (output_service) \
    )

/**
 * @brief Connects to root/subscription and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_subscription(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\subscription", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/subscription/ms_409.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_subscription_ms_409(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\subscription\\ms_409",    \
        (output_service)   \
    )

/**
 * @brief Opens root/subscription/ms_409 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_subscription_ms_409(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\subscription\\ms_409", \
        (output_service) \
    )

/**
 * @brief Connects to root/subscription/ms_409 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_subscription_ms_409(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\subscription\\ms_409", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/subscription/ms_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_subscription_ms_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\subscription\\ms_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/subscription/ms_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_subscription_ms_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\subscription\\ms_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/subscription/ms_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_subscription_ms_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\subscription\\ms_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/DEFAULT.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_DEFAULT(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\DEFAULT",    \
        (output_service)   \
    )

/**
 * @brief Opens root/DEFAULT with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_DEFAULT(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\DEFAULT", \
        (output_service) \
    )

/**
 * @brief Connects to root/DEFAULT and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_DEFAULT(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\DEFAULT", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/DEFAULT/ms_409.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_DEFAULT_ms_409(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\DEFAULT\\ms_409",    \
        (output_service)   \
    )

/**
 * @brief Opens root/DEFAULT/ms_409 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_DEFAULT_ms_409(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\DEFAULT\\ms_409", \
        (output_service) \
    )

/**
 * @brief Connects to root/DEFAULT/ms_409 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_DEFAULT_ms_409(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\DEFAULT\\ms_409", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/DEFAULT/ms_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_DEFAULT_ms_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\DEFAULT\\ms_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/DEFAULT/ms_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_DEFAULT_ms_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\DEFAULT\\ms_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/DEFAULT/ms_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_DEFAULT_ms_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\DEFAULT\\ms_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2/mdm.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2_mdm(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2\\mdm",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2/mdm with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2_mdm(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2\\mdm", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2/mdm and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2_mdm(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2\\mdm", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2/mdm/dmmap.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2_mdm_dmmap(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2\\mdm\\dmmap",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2/mdm/dmmap with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2_mdm_dmmap(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2\\mdm\\dmmap", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2/mdm/dmmap and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2_mdm_dmmap(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2\\mdm\\dmmap", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2/mdm/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2_mdm_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2\\mdm\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2/mdm/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2_mdm_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2\\mdm\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2/mdm/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2_mdm_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2\\mdm\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2/Security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2_Security(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2\\Security",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2/Security with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2_Security(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2\\Security", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2/Security and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2_Security(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2\\Security", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2/Security/MicrosoftTpm.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2_Security_MicrosoftTpm(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2\\Security\\MicrosoftTpm",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2/Security/MicrosoftTpm with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2_Security_MicrosoftTpm(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2\\Security\\MicrosoftTpm", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2/Security/MicrosoftTpm and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2_Security_MicrosoftTpm(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2\\Security\\MicrosoftTpm", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2/Security/MicrosoftVolumeEncryption.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2_Security_MicrosoftVolumeEncryption(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2\\Security\\MicrosoftVolumeEncryption",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2/Security/MicrosoftVolumeEncryption with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2_Security_MicrosoftVolumeEncryption(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2\\Security\\MicrosoftVolumeEncryption", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2/Security/MicrosoftVolumeEncryption and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2_Security_MicrosoftVolumeEncryption(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2\\Security\\MicrosoftVolumeEncryption", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2/power.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2_power(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2\\power",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2/power with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2_power(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2\\power", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2/power and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2_power(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2\\power", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2/power/ms_409.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2_power_ms_409(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2\\power\\ms_409",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2/power/ms_409 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2_power_ms_409(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2\\power\\ms_409", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2/power/ms_409 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2_power_ms_409(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2\\power\\ms_409", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2/power/ms_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2_power_ms_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2\\power\\ms_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2/power/ms_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2_power_ms_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2\\power\\ms_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2/power/ms_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2_power_ms_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2\\power\\ms_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2/ms_409.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2_ms_409(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2\\ms_409",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2/ms_409 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2_ms_409(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2\\ms_409", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2/ms_409 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2_ms_409(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2\\ms_409", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2/TerminalServices.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2_TerminalServices(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2\\TerminalServices",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2/TerminalServices with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2_TerminalServices(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2\\TerminalServices", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2/TerminalServices and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2_TerminalServices(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2\\TerminalServices", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2/TerminalServices/ms_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2_TerminalServices_ms_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2\\TerminalServices\\ms_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2/TerminalServices/ms_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2_TerminalServices_ms_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2\\TerminalServices\\ms_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2/TerminalServices/ms_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2_TerminalServices_ms_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2\\TerminalServices\\ms_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/CIMV2/ms_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_CIMV2_ms_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\CIMV2\\ms_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/CIMV2/ms_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_CIMV2_ms_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\CIMV2\\ms_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/CIMV2/ms_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_CIMV2_ms_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\CIMV2\\ms_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/msdtc.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_msdtc(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\msdtc",    \
        (output_service)   \
    )

/**
 * @brief Opens root/msdtc with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_msdtc(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\msdtc", \
        (output_service) \
    )

/**
 * @brief Connects to root/msdtc and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_msdtc(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\msdtc", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Cli.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Cli(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Cli",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Cli with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Cli(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Cli", \
        (output_service) \
    )

/**
 * @brief Connects to root/Cli and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Cli(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Cli", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Cli/MS_409.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Cli_MS_409(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Cli\\MS_409",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Cli/MS_409 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Cli_MS_409(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Cli\\MS_409", \
        (output_service) \
    )

/**
 * @brief Connects to root/Cli/MS_409 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Cli_MS_409(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Cli\\MS_409", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Cli/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Cli_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Cli\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Cli/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Cli_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Cli\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Cli/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Cli_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Cli\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/SECURITY.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_SECURITY(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\SECURITY",    \
        (output_service)   \
    )

/**
 * @brief Opens root/SECURITY with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_SECURITY(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\SECURITY", \
        (output_service) \
    )

/**
 * @brief Connects to root/SECURITY and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_SECURITY(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\SECURITY", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/SecurityCenter2.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_SecurityCenter2(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\SecurityCenter2",    \
        (output_service)   \
    )

/**
 * @brief Opens root/SecurityCenter2 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_SecurityCenter2(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\SecurityCenter2", \
        (output_service) \
    )

/**
 * @brief Connects to root/SecurityCenter2 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_SecurityCenter2(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\SecurityCenter2", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/RSOP.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_RSOP(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\RSOP",    \
        (output_service)   \
    )

/**
 * @brief Opens root/RSOP with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_RSOP(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\RSOP", \
        (output_service) \
    )

/**
 * @brief Connects to root/RSOP and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_RSOP(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\RSOP", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/RSOP/User.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_RSOP_User(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\RSOP\\User",    \
        (output_service)   \
    )

/**
 * @brief Opens root/RSOP/User with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_RSOP_User(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\RSOP\\User", \
        (output_service) \
    )

/**
 * @brief Connects to root/RSOP/User and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_RSOP_User(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\RSOP\\User", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/RSOP/Computer.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_RSOP_Computer(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\RSOP\\Computer",    \
        (output_service)   \
    )

/**
 * @brief Opens root/RSOP/Computer with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_RSOP_Computer(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\RSOP\\Computer", \
        (output_service) \
    )

/**
 * @brief Connects to root/RSOP/Computer and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_RSOP_Computer(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\RSOP\\Computer", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/PEH.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_PEH(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\PEH",    \
        (output_service)   \
    )

/**
 * @brief Opens root/PEH with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_PEH(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\PEH", \
        (output_service) \
    )

/**
 * @brief Connects to root/PEH and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_PEH(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\PEH", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/StandardCimv2.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_StandardCimv2(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\StandardCimv2",    \
        (output_service)   \
    )

/**
 * @brief Opens root/StandardCimv2 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_StandardCimv2(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\StandardCimv2", \
        (output_service) \
    )

/**
 * @brief Connects to root/StandardCimv2 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_StandardCimv2(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\StandardCimv2", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/StandardCimv2/MS_409.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_StandardCimv2_MS_409(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\StandardCimv2\\MS_409",    \
        (output_service)   \
    )

/**
 * @brief Opens root/StandardCimv2/MS_409 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_StandardCimv2_MS_409(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\StandardCimv2\\MS_409", \
        (output_service) \
    )

/**
 * @brief Connects to root/StandardCimv2/MS_409 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_StandardCimv2_MS_409(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\StandardCimv2\\MS_409", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/StandardCimv2/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_StandardCimv2_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\StandardCimv2\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/StandardCimv2/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_StandardCimv2_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\StandardCimv2\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/StandardCimv2/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_StandardCimv2_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\StandardCimv2\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/StandardCimv2/embedded.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_StandardCimv2_embedded(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\StandardCimv2\\embedded",    \
        (output_service)   \
    )

/**
 * @brief Opens root/StandardCimv2/embedded with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_StandardCimv2_embedded(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\StandardCimv2\\embedded", \
        (output_service) \
    )

/**
 * @brief Connects to root/StandardCimv2/embedded and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_StandardCimv2_embedded(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\StandardCimv2\\embedded", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/StandardCimv2/embedded/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_StandardCimv2_embedded_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\StandardCimv2\\embedded\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/StandardCimv2/embedded/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_StandardCimv2_embedded_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\StandardCimv2\\embedded\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/StandardCimv2/embedded/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_StandardCimv2_embedded_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\StandardCimv2\\embedded\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/WMI.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_WMI(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\WMI",    \
        (output_service)   \
    )

/**
 * @brief Opens root/WMI with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_WMI(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\WMI", \
        (output_service) \
    )

/**
 * @brief Connects to root/WMI and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_WMI(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\WMI", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/WMI/ms_409.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_WMI_ms_409(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\WMI\\ms_409",    \
        (output_service)   \
    )

/**
 * @brief Opens root/WMI/ms_409 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_WMI_ms_409(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\WMI\\ms_409", \
        (output_service) \
    )

/**
 * @brief Connects to root/WMI/ms_409 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_WMI_ms_409(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\WMI\\ms_409", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/WMI/ms_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_WMI_ms_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\WMI\\ms_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/WMI/ms_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_WMI_ms_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\WMI\\ms_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/WMI/ms_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_WMI_ms_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\WMI\\ms_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/directory.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_directory(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\directory",    \
        (output_service)   \
    )

/**
 * @brief Opens root/directory with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_directory(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\directory", \
        (output_service) \
    )

/**
 * @brief Connects to root/directory and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_directory(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\directory", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/directory/LDAP.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_directory_LDAP(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\directory\\LDAP",    \
        (output_service)   \
    )

/**
 * @brief Opens root/directory/LDAP with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_directory_LDAP(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\directory\\LDAP", \
        (output_service) \
    )

/**
 * @brief Connects to root/directory/LDAP and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_directory_LDAP(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\directory\\LDAP", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/directory/LDAP/ms_409.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_directory_LDAP_ms_409(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\directory\\LDAP\\ms_409",    \
        (output_service)   \
    )

/**
 * @brief Opens root/directory/LDAP/ms_409 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_directory_LDAP_ms_409(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\directory\\LDAP\\ms_409", \
        (output_service) \
    )

/**
 * @brief Connects to root/directory/LDAP/ms_409 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_directory_LDAP_ms_409(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\directory\\LDAP\\ms_409", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/directory/LDAP/ms_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_directory_LDAP_ms_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\directory\\LDAP\\ms_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/directory/LDAP/ms_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_directory_LDAP_ms_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\directory\\LDAP\\ms_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/directory/LDAP/ms_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_directory_LDAP_ms_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\directory\\LDAP\\ms_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Policy.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Policy(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Policy",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Policy with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Policy(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Policy", \
        (output_service) \
    )

/**
 * @brief Connects to root/Policy and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Policy(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Policy", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Policy/ms_409.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Policy_ms_409(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Policy\\ms_409",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Policy/ms_409 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Policy_ms_409(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Policy\\ms_409", \
        (output_service) \
    )

/**
 * @brief Connects to root/Policy/ms_409 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Policy_ms_409(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Policy\\ms_409", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Policy/ms_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Policy_ms_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Policy\\ms_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Policy/ms_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Policy_ms_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Policy\\ms_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Policy/ms_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Policy_ms_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Policy\\ms_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Interop.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Interop(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Interop",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Interop with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Interop(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Interop", \
        (output_service) \
    )

/**
 * @brief Connects to root/Interop and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Interop(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Interop", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Interop/ms_409.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Interop_ms_409(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Interop\\ms_409",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Interop/ms_409 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Interop_ms_409(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Interop\\ms_409", \
        (output_service) \
    )

/**
 * @brief Connects to root/Interop/ms_409 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Interop_ms_409(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Interop\\ms_409", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Interop/ms_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Interop_ms_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Interop\\ms_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Interop/ms_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Interop_ms_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Interop\\ms_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Interop/ms_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Interop_ms_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Interop\\ms_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Hardware.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Hardware(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Hardware",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Hardware with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Hardware(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Hardware", \
        (output_service) \
    )

/**
 * @brief Connects to root/Hardware and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Hardware(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Hardware", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Hardware/ms_409.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Hardware_ms_409(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Hardware\\ms_409",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Hardware/ms_409 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Hardware_ms_409(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Hardware\\ms_409", \
        (output_service) \
    )

/**
 * @brief Connects to root/Hardware/ms_409 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Hardware_ms_409(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Hardware\\ms_409", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Hardware/ms_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Hardware_ms_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Hardware\\ms_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Hardware/ms_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Hardware_ms_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Hardware\\ms_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Hardware/ms_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Hardware_ms_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Hardware\\ms_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/ServiceModel.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_ServiceModel(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\ServiceModel",    \
        (output_service)   \
    )

/**
 * @brief Opens root/ServiceModel with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_ServiceModel(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\ServiceModel", \
        (output_service) \
    )

/**
 * @brief Connects to root/ServiceModel and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_ServiceModel(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\ServiceModel", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/SecurityCenter.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_SecurityCenter(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\SecurityCenter",    \
        (output_service)   \
    )

/**
 * @brief Opens root/SecurityCenter with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_SecurityCenter(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\SecurityCenter", \
        (output_service) \
    )

/**
 * @brief Connects to root/SecurityCenter and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_SecurityCenter(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\SecurityCenter", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/HomeNet.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_HomeNet(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\HomeNet",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/HomeNet with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_HomeNet(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\HomeNet", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/HomeNet and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_HomeNet(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\HomeNet", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/ProtectionManagement.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_ProtectionManagement(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\ProtectionManagement",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/ProtectionManagement with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_ProtectionManagement(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\ProtectionManagement", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/ProtectionManagement and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_ProtectionManagement(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\ProtectionManagement", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/RemoteAccess.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_RemoteAccess(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\RemoteAccess",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/RemoteAccess with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_RemoteAccess(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\RemoteAccess", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/RemoteAccess and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_RemoteAccess(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\RemoteAccess", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/RemoteAccess/Client.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_RemoteAccess_Client(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\RemoteAccess\\Client",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/RemoteAccess/Client with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_RemoteAccess_Client(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\RemoteAccess\\Client", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/RemoteAccess/Client and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_RemoteAccess_Client(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\RemoteAccess\\Client", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/RemoteAccess/Client/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_RemoteAccess_Client_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\RemoteAccess\\Client\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/RemoteAccess/Client/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_RemoteAccess_Client_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\RemoteAccess\\Client\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/RemoteAccess/Client/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_RemoteAccess_Client_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\RemoteAccess\\Client\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/Dns.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_Dns(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\Dns",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/Dns with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_Dns(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\Dns", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/Dns and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_Dns(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\Dns", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/Dns/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_Dns_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\Dns\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/Dns/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_Dns_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\Dns\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/Dns/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_Dns_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\Dns\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/Powershellv3.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_Powershellv3(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\Powershellv3",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/Powershellv3 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_Powershellv3(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\Powershellv3", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/Powershellv3 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_Powershellv3(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\Powershellv3", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/Powershellv3/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_Powershellv3_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\Powershellv3\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/Powershellv3/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_Powershellv3_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\Powershellv3\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/Powershellv3/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_Powershellv3_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\Powershellv3\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/DeviceGuard.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_DeviceGuard(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\DeviceGuard",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/DeviceGuard with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_DeviceGuard(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\DeviceGuard", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/DeviceGuard and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_DeviceGuard(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\DeviceGuard", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/DeviceGuard/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_DeviceGuard_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\DeviceGuard\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/DeviceGuard/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_DeviceGuard_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\DeviceGuard\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/DeviceGuard/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_DeviceGuard_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\DeviceGuard\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/TaskScheduler.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_TaskScheduler(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\TaskScheduler",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/TaskScheduler with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_TaskScheduler(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\TaskScheduler", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/TaskScheduler and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_TaskScheduler(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\TaskScheduler", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/TaskScheduler/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_TaskScheduler_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\TaskScheduler\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/TaskScheduler/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_TaskScheduler_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\TaskScheduler\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/TaskScheduler/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_TaskScheduler_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\TaskScheduler\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/DesiredStateConfigurationProxy.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_DesiredStateConfigurationProxy(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\DesiredStateConfigurationProxy",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/DesiredStateConfigurationProxy with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_DesiredStateConfigurationProxy(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\DesiredStateConfigurationProxy", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/DesiredStateConfigurationProxy and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_DesiredStateConfigurationProxy(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\DesiredStateConfigurationProxy", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/SmbWitness.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_SmbWitness(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\SmbWitness",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/SmbWitness with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_SmbWitness(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\SmbWitness", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/SmbWitness and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_SmbWitness(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\SmbWitness", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/Wdac.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_Wdac(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\Wdac",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/Wdac with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_Wdac(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\Wdac", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/Wdac and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_Wdac(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\Wdac", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/Wdac/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_Wdac_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\Wdac\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/Wdac/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_Wdac_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\Wdac\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/Wdac/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_Wdac_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\Wdac\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/winrm.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_winrm(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\winrm",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/winrm with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_winrm(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\winrm", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/winrm and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_winrm(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\winrm", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/AppBackgroundTask.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_AppBackgroundTask(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\AppBackgroundTask",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/AppBackgroundTask with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_AppBackgroundTask(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\AppBackgroundTask", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/AppBackgroundTask and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_AppBackgroundTask(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\AppBackgroundTask", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/AppBackgroundTask/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_AppBackgroundTask_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\AppBackgroundTask\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/AppBackgroundTask/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_AppBackgroundTask_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\AppBackgroundTask\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/AppBackgroundTask/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_AppBackgroundTask_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\AppBackgroundTask\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/PS_MMAgent.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_PS_MMAgent(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\PS_MMAgent",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/PS_MMAgent with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_PS_MMAgent(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\PS_MMAgent", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/PS_MMAgent and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_PS_MMAgent(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\PS_MMAgent", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/PS_MMAgent/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_PS_MMAgent_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\PS_MMAgent\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/PS_MMAgent/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_PS_MMAgent_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\PS_MMAgent\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/PS_MMAgent/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_PS_MMAgent_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\PS_MMAgent\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/Storage.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_Storage(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\Storage",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/Storage with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_Storage(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\Storage", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/Storage and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_Storage(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\Storage", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/Storage/PT.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_Storage_PT(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\Storage\\PT",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/Storage/PT with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_Storage_PT(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\Storage\\PT", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/Storage/PT and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_Storage_PT(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\Storage\\PT", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/Storage/PT/Alt.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_Storage_PT_Alt(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\Storage\\PT\\Alt",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/Storage/PT/Alt with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_Storage_PT_Alt(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\Storage\\PT\\Alt", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/Storage/PT/Alt and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_Storage_PT_Alt(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\Storage\\PT\\Alt", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/Storage/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_Storage_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\Storage\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/Storage/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_Storage_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\Storage\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/Storage/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_Storage_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\Storage\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/Storage/Providers_v2.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_Storage_Providers_v2(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\Storage\\Providers_v2",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/Storage/Providers_v2 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_Storage_Providers_v2(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\Storage\\Providers_v2", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/Storage/Providers_v2 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_Storage_Providers_v2(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\Storage\\Providers_v2", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/HardwareManagement.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_HardwareManagement(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\HardwareManagement",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/HardwareManagement with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_HardwareManagement(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\HardwareManagement", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/HardwareManagement and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_HardwareManagement(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\HardwareManagement", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/HardwareManagement/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_HardwareManagement_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\HardwareManagement\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/HardwareManagement/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_HardwareManagement_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\HardwareManagement\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/HardwareManagement/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_HardwareManagement_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\HardwareManagement\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/SMB.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_SMB(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\SMB",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/SMB with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_SMB(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\SMB", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/SMB and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_SMB(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\SMB", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/SMB/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_SMB_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\SMB\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/SMB/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_SMB_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\SMB\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/SMB/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_SMB_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\SMB\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/EventTracingManagement.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_EventTracingManagement(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\EventTracingManagement",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/EventTracingManagement with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_EventTracingManagement(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\EventTracingManagement", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/EventTracingManagement and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_EventTracingManagement(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\EventTracingManagement", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/EventTracingManagement/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_EventTracingManagement_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\EventTracingManagement\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/EventTracingManagement/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_EventTracingManagement_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\EventTracingManagement\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/EventTracingManagement/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_EventTracingManagement_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\EventTracingManagement\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/DesiredStateConfiguration.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_DesiredStateConfiguration(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\DesiredStateConfiguration",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/DesiredStateConfiguration with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_DesiredStateConfiguration(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\DesiredStateConfiguration", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/DesiredStateConfiguration and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_DesiredStateConfiguration(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\DesiredStateConfiguration", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/CI.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_CI(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\CI",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/CI with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_CI(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\CI", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/CI and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_CI(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\CI", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/CI/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_CI_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\CI\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/CI/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_CI_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\CI\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/CI/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_CI_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\CI\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/DeliveryOptimization.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_DeliveryOptimization(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\DeliveryOptimization",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/DeliveryOptimization with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_DeliveryOptimization(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\DeliveryOptimization", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/DeliveryOptimization and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_DeliveryOptimization(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\DeliveryOptimization", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/Defender.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_Defender(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\Defender",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/Defender with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_Defender(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\Defender", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/Defender and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_Defender(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\Defender", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Windows/Defender/MS_407.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Windows_Defender_MS_407(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Windows\\Defender\\MS_407",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Windows/Defender/MS_407 with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Windows_Defender_MS_407(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Windows\\Defender\\MS_407", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Windows/Defender/MS_407 and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Windows_Defender_MS_407(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Windows\\Defender\\MS_407", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/SecurityClient.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_SecurityClient(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\SecurityClient",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/SecurityClient with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_SecurityClient(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\SecurityClient", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/SecurityClient and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_SecurityClient(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\SecurityClient", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Microsoft/Uev.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Microsoft_Uev(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Microsoft\\Uev",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Microsoft/Uev with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Microsoft_Uev(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Microsoft\\Uev", \
        (output_service) \
    )

/**
 * @brief Connects to root/Microsoft/Uev and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Microsoft_Uev(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Microsoft\\Uev", \
        (output_service) \
    )



/**
 * @brief Connects to the WMI namespace root/Appv.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note Does not configure proxy security.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_root_Appv(locator, output_service)  \
    WMI_CONNECT_NAMESPACE_CURRENT_USER( \
        (locator),  \
        L"root\\Appv",    \
        (output_service)   \
    )

/**
 * @brief Opens root/Appv with default proxy security.
 *
 * @note COM must already be initialized on the calling thread.
 * @note The locator is managed internally.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_root_Appv(output_service) \
    WMI_connect_namespace_AND_set_security( \
        L"root\\Appv", \
        (output_service) \
    )

/**
 * @brief Connects to root/Appv and configures
 * default proxy security.
 *
 * @param locator Initialized IWbemLocator pointer.
 * @param output_service Pointer to an IWbemServices pointer.
 * @return HRESULT indicating success or failure.
 *
 * @note COM must be initialized on the calling thread.
 * @note The caller retains ownership of the locator.
 * @note Release the returned service after use.
 */
#define WMI_CONNECT_SECURE_EX_root_Appv(locator, output_service) \
    WMI_connect_namespace_AND_set_security_ex( \
        (locator), \
        L"root\\Appv", \
        (output_service) \
    )




#endif // LIB_WMI_NAMESPACES_H
