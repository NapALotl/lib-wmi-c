# lib-wmi-c

A small C library for accessing Windows Management Instrumentation (WMI) through native COM interfaces, with optional generated C macros and standalone Python tools for discovering and exporting WMI schemas.

The goal is to make WMI easier to use from C without implementing a separate wrapper for every namespace, class or property. The core provides generic access, while the generators can turn the WMI schema of a Windows installation into convenient, named C macros.

> [!WARNING]
> **Early development — December 25, 2026.** This library is very new and has received limited testing. The API, generated headers and JSON format may change. Always check return values, validate the generated code and test against your target Windows installations. This is not yet a production-ready library.

## Features

- Native C access to WMI through COM, without a Python runtime dependency in the C library.
- Generic namespace connections, class definitions, instance enumerators and property access.
- Conversion from WMI `VARIANT` values to supported C types.
- Forward-only and bidirectional instance enumerators.
- Callback-based iteration with optional user-defined context.
- Optional C macros generated directly from a WMI schema.
- Standalone WMI schema export to JSON, including classes, properties, methods, qualifiers and descriptions.
- An extensible Python macro builder for other code generation targets.

## Project structure

```text
lib-wmi-c/
├── src/
│   ├── lib-wmi-c/
│   │   ├── lib-wmi-c-core.h        # Core-only public header
│   │   ├── lib-wmi-c.h             # Core + generated macros
│   │   ├── setup/
│   │   │   ├── com.h              # COM helpers and macros
│   │   │   └── com.c
│   │   └── core/
│   │       ├── wmi-connection.*    # Namespaces and class definitions
│   │       ├── wmi-enumerator.*    # Instance enumeration
│   │       ├── wmi-property.*      # Raw and typed property access
│   │       ├── wmi-convert.*       # VARIANT conversion
│   │       └── wmi-automation.*    # Callback-based iteration
│   ├── generators/
│   │   ├── wmi_to_json.py          # WMI schema extractor
│   │   ├── wmi_dataclasses.py      # Shared schema data model
│   │   ├── json_to_C_macro.py      # C macro generator
│   │   ├── macro_builder.py        # Generic generator base class
│   │   └── templates/C/           # C macro templates
│   └── generated/                 # Generated C headers (when available)
└── README.md
```

## Getting started

### Requirements

- Windows and access to WMI for the native library and schema extraction.
- A C compiler with Windows COM/WMI headers and libraries (for example, MSVC with the Windows SDK).
- Python 3.10 or later, with compatible packages, only if using the generators.

The C core can be used without installing Python, exporting a JSON file or generating any macros.

Include the core header for manual WMI access:

```c
#include "lib-wmi-c-core.h"
```

If all three generated headers are present, you can instead include:

```c
#include "lib-wmi-c.h"
```

Add `src/lib-wmi-c` to your include paths, compile the `.c` files from `src/lib-wmi-c/core/` and `src/lib-wmi-c/setup/`, and link against `ole32`, `oleaut32` and `wbemuuid`.

For example, from a Visual Studio Developer Command Prompt at the repository root, with your application saved as `example.c`:

```bat
cl /nologo /TC /std:c11 /I src\lib-wmi-c example.c ^
    src\lib-wmi-c\setup\com.c ^
    src\lib-wmi-c\core\wmi-connection.c ^
    src\lib-wmi-c\core\wmi-enumerator.c ^
    src\lib-wmi-c\core\wmi-property.c ^
    src\lib-wmi-c\core\wmi-convert.c ^
    src\lib-wmi-c\core\wmi-automation.c ^
    /link ole32.lib oleaut32.lib wbemuuid.lib
```

No dedicated build system is currently included in this source tree. The command above is an example of how to integrate the sources directly.

## How to use the core

### 1. Initialize COM

**The application is responsible for initializing COM on each thread that uses the library.** The library does not automatically initialize or uninitialize COM, even when using the automation functions.

`setup/com.h` provides small helpers for basic COM setup:

```c
HRESULT hr = COM_INIT_MULTITHREADED();
if (FAILED(hr)) {
    /* Handle initialization failure. */
}
```

For an apartment-threaded application, use `COM_INIT_APARTMENT_THREADED()` instead. You can also use `COM_init()` with your own compatible COM flags or initialize COM directly using the Windows API.

Every successful COM initialization, including `S_FALSE`, must be balanced with `COM_uninit()` (or `CoUninitialize()`) on the same thread. Do not uninitialize COM after a failed initialization.

COM process-wide security configuration is also the application's responsibility. A standalone WMI application can use `CoInitializeSecurity()` before creating WMI proxies, as demonstrated below. In an existing application, respect its existing COM apartment and security configuration. The library provides `WMI_SET_PROXY_SECURITY_DEFAULT(service)` to configure security on an individual WMI service proxy.

### 2. Connect to a namespace

Create an `IWbemLocator` using `WMI_CREATE_LOCATOR()` and connect to a namespace using `WMI_CONNECT_NAMESPACE_CURRENT_USER()` or `WMI_connect_namespace()` for more control.

The connection returns an `IWbemServices*`, which is used for subsequent WMI operations. Namespace paths and class/property names are passed as wide-character strings, for example `L"ROOT\\CIMV2"`.

### 3. Access a class and enumerate instances

There are two related but different operations:

- `WMI_get_class_definition_from_service()` retrieves the class definition (metadata), not a live instance. It is optional when reading instance properties.
- `WMI_get_class_enumerator_from_service()` creates an enumerator for the actual instances of a class using the service connection. `WMI_GET_ENUMERATOR_FORWARD()` and `WMI_GET_ENUMERATOR_BIDIRECTIONAL()` provide shorter calls.

Use `WMI_get_next_instance_from_enumerator()` to retrieve each instance. A class can have zero, one or multiple instances.

### 4. Read properties

`WMI_get_property_from_class_instance()` reads a property, checks its CIM type and converts it into the requested C representation. The output pointer must point to storage of the correct type.

If you need the native `VARIANT` or a type not handled by the conversion function, use `WMI_get_property_from_class_instance_raw()` instead. Initialize your `VARIANT` using `VariantInit()` and release its contents with `VariantClear()`.

### Complete example: Read CPU names and core counts

This example uses only the core and its handwritten helper macros. No generated headers are required.

```c
#include "lib-wmi-c-core.h"
#include <stdio.h>

int main(void)
{
    HRESULT hr = COM_INIT_MULTITHREADED();
    if (FAILED(hr))
        return 1;

    IWbemLocator* locator = NULL;
    IWbemServices* service = NULL;
    IEnumWbemClassObject* enumerator = NULL;
    IWbemClassObject* instance = NULL;

    /* Process-wide COM security for this standalone application. */
    hr = CoInitializeSecurity(
        NULL, -1, NULL, NULL,
        RPC_C_AUTHN_LEVEL_DEFAULT,
        RPC_C_IMP_LEVEL_IMPERSONATE,
        NULL, EOAC_NONE, NULL
    );
    if (FAILED(hr) && hr != RPC_E_TOO_LATE)
        goto cleanup;

    /* Create a locator and connect to ROOT\CIMV2. */
    hr = WMI_CREATE_LOCATOR(locator);
    if (FAILED(hr))
        goto cleanup;

    hr = WMI_CONNECT_NAMESPACE_CURRENT_USER(
        locator, L"ROOT\\CIMV2", service
    );
    if (FAILED(hr))
        goto cleanup;

    hr = WMI_SET_PROXY_SECURITY_DEFAULT(service);
    if (FAILED(hr))
        goto cleanup;

    /* Enumerate live instances of Win32_Processor. */
    hr = WMI_GET_ENUMERATOR_FORWARD(
        service, L"Win32_Processor", enumerator
    );
    if (FAILED(hr))
        goto cleanup;

    for (;;) {
        ULONG returned = 0;
        hr = WMI_get_next_instance_from_enumerator(
            enumerator, &returned, &instance
        );
        if (FAILED(hr))
            goto cleanup;
        if (returned == 0)
            break;

        BSTR name = NULL;
        uint32_t cores = 0;

        if (SUCCEEDED(WMI_get_property_from_class_instance(
                instance, L"Name", CIM_STRING, &name))) {
            wprintf(L"CPU: %ls\n", name);
        }
        SysFreeString(name);

        if (SUCCEEDED(WMI_get_property_from_class_instance(
                instance, L"NumberOfCores", CIM_UINT32, &cores))) {
            wprintf(L"Cores: %lu\n", (unsigned long)cores);
        }

        IWbemClassObject_Release(instance);
        instance = NULL;
    }

    hr = S_OK;

cleanup:
    if (instance)
        IWbemClassObject_Release(instance);
    if (enumerator)
        IEnumWbemClassObject_Release(enumerator);
    if (service)
        WMI_RELEASE_SERVICES(service);
    if (locator)
        WMI_RELEASE_LOCATOR(locator);

    if (FAILED(hr))
        fprintf(stderr, "WMI failed: 0x%08lX\n", (unsigned long)hr);

    COM_uninit();
    return FAILED(hr) ? 1 : 0;
}
```

The same pattern can be used for other namespaces, classes and properties simply by changing the strings and expected CIM types. The core is not tied to any particular schema snapshot.

For example, to retrieve a class definition separately using an existing service connection:

```c
IWbemClassObject* definition = NULL;
HRESULT hr = WMI_get_class_definition_from_service(
    service, L"Win32_Processor", &definition
);
if (SUCCEEDED(hr)) {
    /* Work with the class metadata using IWbemClassObject. */
    IWbemClassObject_Release(definition);
}
```

### Property types and ownership

The current conversion function implements the following scalar CIM types:

| CIM type | C output type |
| --- | --- |
| `CIM_SINT8`, `CIM_SINT16`, `CIM_SINT32` | `int8_t`, `int16_t`, `int32_t` |
| `CIM_UINT8`, `CIM_UINT16`, `CIM_UINT32`, `CIM_UINT64` | `uint8_t`, `uint16_t`, `uint32_t`, `uint64_t` |
| `CIM_REAL32`, `CIM_REAL64` | `float`, `double` |
| `CIM_BOOLEAN` | `bool` |
| `CIM_STRING`, `CIM_DATETIME`, `CIM_REFERENCE` | `BSTR` |

`CIM_SINT64`, `CIM_CHAR16`, `CIM_OBJECT` and arrays are not currently supported by the typed converter or C property macro generator. The raw property API remains available for handling these manually. A missing/null value, mismatching type or unsupported conversion can return an error.

- Free returned `BSTR` strings with `SysFreeString()`; the typed getter returns a separately allocated string on success.
- Release COM interfaces you obtain from manual connection, definition and enumeration calls.
- Use `VariantClear()` for raw `VARIANT` results.
- Check `HRESULT` with `SUCCEEDED()` or `FAILED()` rather than assuming every nonzero value is an error.

Forward-only enumerators are suitable for normal sequential reading. The library also provides `WMI_count_instances_from_enumerator()` and `WMI_collect_instances_from_enumerator()` for **bidirectional** enumerators. They reset the enumerator; the collection function requires a caller-provided array and capacity, and the caller must release the collected instances on success.

## Automation: callback-based instance loops

When you only want to process every instance of a class, writing the same connection and enumeration code repeatedly is unnecessary.

The library provides two helpers:

- `WMI_enumerator_loop(enumerator, consumer, context)` iterates over an existing enumerator, starting at its current position. You retain ownership of the enumerator.
- `WMI_foreach_instance(namespace_path, class_name, consumer, context)` creates the locator, connects as the current user, sets the default service proxy security, creates a forward-only enumerator, calls the consumer for every instance and releases the interfaces it creates.

Both take a callback of type `WMIInstanceConsumer`:

```c
typedef HRESULT (*WMIInstanceConsumer)(
    IWbemClassObject* instance,
    void* context
);
```

Your callback can read multiple properties, fill a struct, update a counter, write JSON or perform any other application-specific operation. The optional `void* context` is passed through unchanged. Returning a failed `HRESULT` stops the loop and propagates the error to the caller.

### Complete example: Process every RAM module

```c
#include "lib-wmi-c-core.h"
#include <stdio.h>

typedef struct {
    size_t module_count;
    uint64_t total_capacity;
} MemorySummary;

static HRESULT consume_memory(
    IWbemClassObject* instance,
    void* context
)
{
    MemorySummary* summary = context;
    uint64_t capacity = 0;

    HRESULT hr = WMI_get_property_from_class_instance(
        instance, L"Capacity", CIM_UINT64, &capacity
    );
    if (FAILED(hr))
        return hr;

    summary->module_count++;
    summary->total_capacity += capacity;

    return S_OK;
}

int main(void)
{
    HRESULT hr = COM_INIT_MULTITHREADED();
    if (FAILED(hr))
        return 1;

    hr = CoInitializeSecurity(
        NULL, -1, NULL, NULL,
        RPC_C_AUTHN_LEVEL_DEFAULT,
        RPC_C_IMP_LEVEL_IMPERSONATE,
        NULL, EOAC_NONE, NULL
    );
    if (FAILED(hr) && hr != RPC_E_TOO_LATE) {
        COM_uninit();
        return 1;
    }

    MemorySummary summary = {0};

    hr = WMI_foreach_instance(
        L"ROOT\\CIMV2", L"Win32_PhysicalMemory",
        consume_memory, &summary
    );

    if (SUCCEEDED(hr)) {
        printf("Memory modules: %zu\n", summary.module_count);
        printf("Total capacity: %llu bytes\n",
            (unsigned long long)summary.total_capacity);
    } else {
        fprintf(stderr, "WMI failed: 0x%08lX\n", (unsigned long)hr);
    }

    COM_uninit();
    return FAILED(hr) ? 1 : 0;
}
```

**Callback ownership:** The instance is borrowed for the duration of the callback. The automation loop releases it afterwards. Do not release that reference yourself; use `IWbemClassObject_AddRef()` if you need to retain it and release your own reference later. COM initialization and cleanup still belong to the caller.

## Generated C macros

The generated headers are optional convenience wrappers around the same C core. They replace repeated namespace, class, property and type strings with named macros and can provide WMI descriptions as comments.

Given a schema containing the corresponding `root\cimv2` entries, the generated interface is intended to look like this:

```c
/* Use inside an initialized COM application. */
hr = WMI_CONNECT_root_cimv2(locator, service);
hr = WMI_ENUM_root_cimv2_Win32_Processor_FORWARD(service, enumerator);
hr = WMI_GET_root_cimv2_Win32_Processor_Name_BSTR(instance, name);
```

These are individual calls, not a complete query: the locator, service, enumerator and instance must be acquired in the correct order, proxy security must be configured and every result should be checked. The output arguments of these macros are variables, not pointers to those variables.

The foreach macros can make an already implemented callback even easier to use:

```c
hr = WMI_FOREACH_root_cimv2_Win32_PhysicalMemory(
    consume_memory, &summary
);
```

Macro names depend on the exact namespace, class and property names in the exported schema. Inspect your generated headers for the actual spelling. Macros still return the underlying core's `HRESULT`; a generated name does not guarantee that the provider or property exists on the target machine.


## WMI generators

> [!IMPORTANT]
> **The WMI schema exporter is an independent tool. You do not need to use, build or even include the C library to export WMI metadata.** The resulting JSON can be consumed by other applications, documentation tools, schema viewers or your own code generators.

The generator pipeline is intentionally split into independent steps:

```text
Windows WMI
    |
    v
wmi_to_json.py
    |
    v
wmi_schema.json -----------------> Your own tools / documentation
    |
    v
json_to_C_macro.py  (MacroBuilderC + C templates)
    |
    v
src/generated/*.h ---------------> lib-wmi-c core
```

### Step 1: Export a WMI schema (`wmi_to_json.py`)

Run the following commands from the repository root in PowerShell on Windows:

```powershell
python -m pip install -r src/generators/wmi_to_json_requirements.txt
python src/generators/wmi_to_json.py
```

By default, the script connects to `root`, recursively scans accessible namespaces, requests English (`MS_409`) metadata and writes `wmi_schema.json` in the working directory. It exports the WMI schema, **not a dump of live instance property values**.

The export includes namespaces, class names and descriptions, properties and their CIM types, array flags, methods and their input/output parameters, qualifiers and recorded COM errors. The available schema depends on Windows, installed providers, permissions and localization resources. An elevated terminal may make additional namespaces accessible, but does not guarantee access to every namespace.

Examples:

```powershell
# Export the accessible schema with English descriptions
python src/generators/wmi_to_json.py --locale MS_409 -o wmi_schema.json

# Export only ROOT\CIMV2, without child namespaces
python src/generators/wmi_to_json.py -n 'root\cimv2' --no-recursion -o cimv2.json

# Export German metadata
python src/generators/wmi_to_json.py --locale MS_407 -o wmi_de.json

# Generate a compact, property-focused schema for macro generation
python src/generators/wmi_to_json.py --no-methods --compact
```

| Argument | Description |
| --- | --- |
| `-o`, `--output` | Output JSON path (default: `wmi_schema.json`) |
| `-n`, `--namespace` | Starting namespace (default: `root`) |
| `--locale` | WMI locale code (default: `MS_409`, English) |
| `--no-recursion` | Do not scan child namespaces |
| `--no-methods` | Exclude method metadata |
| `--no-qualifiers` | Exclude qualifiers, including descriptions obtained from them |
| `--no-properties` | Exclude properties (including method parameter properties) |
| `--no-classes` | Exclude class metadata |
| `--compact` | Write JSON without pretty-print indentation |
| `--log-level` | `debug`, `info`, `warning`, `error` or `critical` (default: `info`) |

For additional locale codes and help:

```powershell
python src/generators/wmi_to_json.py --help
```

The locale requests localized metadata; it does not translate provider descriptions or guarantee a particular language for every entry. Check the `errors` fields in the exported JSON for partial results and access failures, even if the script completes successfully.

### Step 2: Generate C macros (`json_to_C_macro.py`)

The C generator reads the exported JSON and produces headers using the templates in `src/generators/templates/C/`. It does not connect to WMI itself, so it can also work with a previously exported JSON file on another system.

```powershell
python -m pip install -r src/generators/json_to_macro_requirements.txt
python src/generators/json_to_C_macro.py --input wmi_schema.json
```

The output directory is fixed relative to the script: `src/generated/`.

| Generated file | Contents |
| --- | --- |
| `wmi-namespaces.h` | Namespace connection macros |
| `wmi-classes.h` | Forward/bidirectional enumerator and foreach macros |
| `wmi-properties.h` | Typed property getter macros and description comments |

The generator skips arrays and unsupported property types. It currently does not generate method invocation wrappers, even if methods are present in the input schema.

You can override the default text templates with `--property-template-file`, `--foreach-template-file`, `--namespace-template-file` and `--enumerator-template-file`. `--allow-missing-templates` permits generation when some templates cannot be loaded.

```powershell
python src/generators/json_to_C_macro.py --help
```

After generation, include `lib-wmi-c.h` or include individual generated headers alongside the core. Review and compile-test the generated headers before using them; identifiers derived from unusual provider names and duplicate macro names may need additional handling.

### Step 3 (optional): Build your own generator

The Python generator infrastructure is designed to be reusable. `macro_builder.py` contains `MacroBuilderTemplate`, an abstract base class, and `MacroTemplates`, a container for `string.Template` objects. `wmi_dataclasses.py` defines the shared schema model, including `WMIBranch`, `WMIClass`, `WMIProperty` and `WMIMethod`.

A language-specific generator can subclass `MacroBuilderTemplate` and implement `generate_macros()`, yielding `(category, generated_text)` pairs. The base class provides recursive namespace iteration and categorized file export with configurable filename, header and footer templates.

Possible targets include C wrappers, Dart bindings, C# bindings, Python bindings and documentation. These are potential extensions, not implemented backends.

For example, a future Dart generator could produce Dart FFI declarations together with exported native C wrapper functions that use the core or generated C macros. **C preprocessor macros cannot be called directly from Dart FFI**: they must be expanded within compiled C code, and the resulting native functions must be exported by a DLL.

## Schema portability and generated headers

WMI is provider- and system-dependent. A schema exported from one Windows version may not contain the same classes and properties as a different Windows version, edition or installation. Third-party providers can add their own classes as well.

If pre-generated headers are distributed with a release, treat them as a reference snapshot rather than a universal list of supported WMI features. Regenerate the headers for your own system when needed. The core can still access any supported property using explicit namespace, class and property names, even if there is no corresponding generated macro.

## Development status

As of December 25, 2026, the project is in early development. Important areas for further testing include COM resource management, property conversion, provider compatibility, enumeration, generated header validity and error handling. The code examples above have been written against the current source interfaces but have not been compiled or run on Windows as part of preparing this README.

---

*This README was AI-generated because the developer was too lazy to write it. :D*
