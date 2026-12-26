# lib-wmi-c

A small C library that makes Windows Management Instrumentation (WMI) easier to use without hiding the native Windows API.

Want to read CPU information, installed RAM, operating system details or other information exposed by Windows? Instead of writing the same COM initialization, connection and enumeration code for every query, you can use the library's setup helpers and optional generated macros.

- **C core:** Access WMI using generic functions and native COM interfaces. No Python runtime required.
- **Generated C macros:** Read properties and iterate over classes without repeatedly typing namespace paths, class names and CIM types.
- **Python tools:** Export a WMI schema to JSON and generate your own headers or other code from it.

> [!WARNING]
> **First development milestone (v0.1.0 candidate) — December 26, 2026.** The initial API and generator workflow are in place, but the library has received limited runtime testing. Interfaces, generated headers and the JSON schema may change. Check return values and test on your target Windows installations before relying on it in production.

## Getting started

Choose the part you need:

- **Just want to query WMI from C?** Start with the [first example](#your-first-wmi-program-read-cpu-core-counts). No Python or generated headers required.
- **Want less repetitive code?** Use [automatic iteration](#even-less-boilerplate-automatic-iteration) or the [generated macros](#optional-generated-c-macros).
- **Want to explore WMI itself?** The [standalone schema exporter](#generating-your-own-headers) works without the C library.

### What is WMI?

WMI is a Windows interface for retrieving and managing system information. You can think of it as a collection of namespaces containing classes, which in turn describe objects and their properties.

For example, to read the number of CPU cores:

```text
ROOT\CIMV2               Namespace
└── Win32_Processor      Class
    ├── Name             Property
    └── NumberOfCores    Property
```

A class can have multiple instances. `Win32_Processor` may represent several processors, and `Win32_PhysicalMemory` can represent several installed memory modules. You normally iterate over the instances and read the properties you need.

You do not need to understand every detail of COM to get started with this library. You only need to know which WMI namespace, class and property you want to access. The optional schema exporter and generated headers can help you discover them.

### Requirements and integration

- Windows with WMI available.
- A C compiler and Windows COM/WMI headers and libraries, such as MSVC with the Windows SDK.
- Python 3.10+ and the listed Python dependencies **only** if you want to run the generator tools.

Use the core by including `lib-wmi-c-core.h`. Add `src/lib-wmi-c` to your include paths, compile the C sources in `setup/` and `core/`, and link `ole32`, `oleaut32` and `wbemuuid`.

For example, save the following quick-start program as `example.c` and run this command from a Visual Studio Developer Command Prompt at the repository root:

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

There is currently no dedicated build system in the repository. The command above integrates the sources directly.

### Your first WMI program: Read CPU core counts

`WMI_SETUP_PROCESS_DEFAULT()` initializes COM for the calling thread, initializes process-wide COM security, connects to a namespace as the current user, and configures the service proxy. The temporary locator is released internally.

```c
#include "lib-wmi-c-core.h"
#include <stdio.h>

int main(void)
{
    IWbemServices* service = NULL;
    IEnumWbemClassObject* enumerator = NULL;
    IWbemClassObject* instance = NULL;

    HRESULT hr = WMI_SETUP_PROCESS_DEFAULT(
        L"ROOT\\CIMV2", &service
    );
    if (FAILED(hr))
        return 1;

    hr = WMI_GET_ENUMERATOR_FORWARD(
        service, L"Win32_Processor", &enumerator
    );
    if (FAILED(hr))
        goto cleanup;

    for (;;) {
        ULONG returned = 0;
        hr = WMI_get_next_instance_from_enumerator(
            enumerator, &returned, &instance
        );
        if (FAILED(hr) || returned == 0)
            break;

        uint32_t cores = 0;
        hr = WMI_get_property_from_class_instance(
            instance, L"NumberOfCores", CIM_UINT32, &cores
        );
        if (SUCCEEDED(hr))
            printf("CPU cores: %lu\n", (unsigned long)cores);

        WMI_RELEASE_INSTANCE(instance);
        instance = NULL;
        if (FAILED(hr))
            break;
    }

cleanup:
    if (instance)
        WMI_RELEASE_INSTANCE(instance);
    if (enumerator)
        WMI_RELEASE_ENUMERATOR(enumerator);
    WMI_RELEASE_SERVICES(service);
    COM_uninit();

    if (FAILED(hr))
        fprintf(stderr, "WMI failed: 0x%08lX\n", (unsigned long)hr);
    return FAILED(hr) ? 1 : 0;
}
```

That's the complete flow: **setup → enumerate → read → release**. Change the class name, property name and CIM type to query other information from the same namespace.

The process setup is intended for a standalone application that controls its COM security. For an existing application or an additional worker thread, use the appropriate thread setup instead (see [COM setup and security](#com-setup-and-security)).

### Even less boilerplate: Automatic iteration

If you only want to read properties from each instance of a class, you do not have to create a locator, service or enumerator yourself. `WMI_foreach_instance()` performs those steps and calls a function you provide for each instance.

```c
#include "lib-wmi-c-core.h"
#include <stdio.h>

static HRESULT print_cpu(IWbemClassObject* instance, void* context)
{
    (void)context;
    uint32_t cores = 0;
    HRESULT hr = WMI_get_property_from_class_instance(
        instance, L"NumberOfCores", CIM_UINT32, &cores
    );
    if (SUCCEEDED(hr))
        printf("CPU cores: %lu\n", (unsigned long)cores);
    return hr;
}

int main(void)
{
    HRESULT hr = COM_INIT_MULTITHREADED();
    if (FAILED(hr))
        return 1;

    hr = COM_INIT_BASIC_SECURITY();
    if (SUCCEEDED(hr)) {
        hr = WMI_foreach_instance(
            L"ROOT\\CIMV2", L"Win32_Processor", print_cpu, NULL
        );
    }

    COM_uninit();
    return FAILED(hr) ? 1 : 0;
}
```

The callback is where your application logic belongs. You can read multiple properties, fill a struct, count instances or write the data to JSON. The `context` argument lets you pass your own data to the callback without using global variables.

The automation helper manages its own WMI objects but does **not** initialize COM. The caller must do that first.

## Optional: Generated C macros

The core works with any supported namespace, class and property names. If you prefer named macros, the Python generator can create them from a WMI schema.

With the generated headers, include `lib-wmi-c.h` instead of `lib-wmi-c-core.h`. In the automatic iteration example above, the property read and foreach call could become:

```c
hr = WMI_GET_root_CIMV2_Win32_Processor_NumberOfCores_uint32_t(
    instance, &cores
);

hr = WMI_FOREACH_root_CIMV2_Win32_Processor(print_cpu, NULL);
```

For a namespace connection, choose one of the following three variants. COM must already be initialized on the calling thread:

| Generated macro | What it handles |
| --- | --- |
| `WMI_CONNECT_root_CIMV2(locator, &service)` | Connect using an existing locator, without explicitly setting proxy security |
| `WMI_CONNECT_SECURE_EX_root_CIMV2(locator, &service)` | Connect using an existing locator and apply the default proxy blanket |
| `WMI_CONNECT_SECURE_root_CIMV2(&service)` | Create and release the locator internally, connect and apply the default proxy blanket |

For example, after initializing COM and any process security required by your application:

```c
IWbemServices* service = NULL;
HRESULT hr = WMI_CONNECT_SECURE_root_CIMV2(&service);
if (SUCCEEDED(hr)) {
    IEnumWbemClassObject* enumerator = NULL;
    hr = WMI_GET_ENUMERATOR_root_CIMV2_Win32_Processor_FORWARD(
        service, &enumerator
    );
    if (SUCCEEDED(hr)) {
        /* Read instances and properties here. */
        WMI_RELEASE_ENUMERATOR(enumerator);
    }
    WMI_RELEASE_SERVICES(service);
}
```

`SECURE` here means that the default service proxy blanket is applied, not that the connection is necessarily encrypted. The caller still manages COM initialization and cleanup.

The macros use the same C core, return its `HRESULT`, and preserve its ownership rules. Their exact spelling (including namespace capitalization) depends on your exported schema. The examples here use `root_CIMV2`, as in the bundled snapshot; an export starting at `root\cimv2` may instead produce `root_cimv2`. The templates also generate Doxygen-style comments with parameter documentation and available WMI class or property descriptions, which can help when exploring the generated API in an editor.

See [Generating your own headers](#generating-your-own-headers) to create the optional headers.

## Using the core in more detail

### Choose the setup that fits your application

| Helper | What it does | Output |
| --- | --- | --- |
| `WMI_SETUP_PROCESS_DEFAULT(ns, out)` | Initialize COM and process security, connect, configure service proxy | `IWbemServices*` |
| `WMI_SETUP_THREAD_DEFAULT(ns, out)` | Initialize COM, connect, configure service proxy; leave process security alone | `IWbemServices*` |
| `WMI_INIT_PROCESS_DEFAULT(out)` | Initialize COM and process security, create locator | `IWbemLocator*` |
| `WMI_INIT_THREAD_DEFAULT(out)` | Initialize COM and create locator; leave process security alone | `IWbemLocator*` |

All four default helpers use `COINIT_MULTITHREADED`. For custom COM flags, use `WMI_COM_init(coinit, init_process_security, out)` or `WMI_setup_current_user(coinit, init_process_security, ns, out)`.

The setup helpers are intended for the initial connection. Once COM is initialized, you can open additional namespaces without initializing COM again.

| Core connection API | Locator | Proxy security |
| --- | --- | --- |
| `WMI_CONNECT_NAMESPACE_CURRENT_USER(locator, ns, out)` | Caller supplies | Caller configures |
| `WMI_connect_namespace_AND_set_security_ex(locator, ns, out)` | Caller supplies | Default blanket applied |
| `WMI_connect_namespace_AND_set_security(ns, out)` | Managed internally | Default blanket applied |
| `WMI_connect_namespace_raw(...)` | Caller supplies | Caller configures |

For example, connect to several namespaces in a standalone application:

```c
IWbemServices* cimv2 = NULL;
IWbemServices* wmi = NULL;

HRESULT hr = WMI_SETUP_PROCESS_DEFAULT(L"ROOT\\CIMV2", &cimv2);
if (SUCCEEDED(hr)) {
    hr = WMI_connect_namespace_AND_set_security(L"ROOT\\WMI", &wmi);
    if (SUCCEEDED(hr)) {
        /* Use both services here. */
        WMI_RELEASE_SERVICES(wmi);
    }
    WMI_RELEASE_SERVICES(cimv2);
    COM_uninit();
}
```

If you prefer to reuse the same locator, initialize it with `WMI_INIT_PROCESS_DEFAULT(&locator)` (or the thread variant), use `WMI_connect_namespace_AND_set_security_ex()` for each connection, release the services and locator, then call `COM_uninit()`. The connection functions alone do not initialize COM.

### Consistent output arguments

Functions and macros use explicit output pointers. Pass an object directly when it is an input, and pass the address of a variable when the function writes to that variable:

```c
WMI_CREATE_LOCATOR(&locator);                     // output
WMI_CONNECT_NAMESPACE_CURRENT_USER(
    locator, L"ROOT\\CIMV2", &service             // input, path, output
);
WMI_SET_PROXY_SECURITY_DEFAULT(service);          // input
WMI_GET_ENUMERATOR_FORWARD(
    service, L"Win32_Processor", &enumerator
);
WMI_RELEASE_SERVICES(service);                    // release
```

These fragments illustrate the argument convention, not a complete checked sequence. The same rule applies to generated property macros: use `&cores` for a `uint32_t` variable or `&name` for a `BSTR` variable. If you already have an output pointer of the expected type, pass it directly.

### COM setup and security

COM has several distinct scopes:

| Operation | Scope |
| --- | --- |
| `COM_init()` / `CoInitializeEx()` | Calling thread |
| `COM_INIT_BASIC_SECURITY()` / `CoInitializeSecurity()` | Entire process |
| `WMI_SET_PROXY_SECURITY_DEFAULT()` / `CoSetProxyBlanket()` | Individual COM proxy |

`COM_INIT_MULTITHREADED()` and `COM_INIT_APARTMENT_THREADED()` initialize different COM apartment models. The core also exposes `COM_init()` for custom flags and the native Windows APIs remain available.

`COM_INIT_BASIC_SECURITY()` requests default authentication with impersonation. `COM_INIT_PRIVATE_SECURITY()` requests packet privacy at the process-default level. `COM_INIT_SECURITY(authn_level, imp_level, capabilities)` allows you to choose the parameters. The default service proxy helper explicitly uses `RPC_C_AUTHN_WINNT`, `RPC_C_AUTHN_LEVEL_CALL` and `RPC_C_IMP_LEVEL_IMPERSONATE`; it does not automatically inherit a stricter requested process authentication level. `WMI_SET_PROXY_SECURITY_PRIVATE(proxy)` requests packet privacy, and `WMI_SET_PROXY_SECURITY(proxy, authn_level, imp_level)` allows those two levels to be selected explicitly. These helpers use current-user authentication with `RPC_C_AUTHN_WINNT`; custom remote credentials may need native `CoSetProxyBlanket()` and separate settings on other proxies, such as enumerators.

Process security can only be initialized once. The process setup helpers treat `RPC_E_TOO_LATE` as a failure, even if an existing configuration is usable. Choose the thread setup in an application that already manages its own process security. The thread setup still calls `CoInitializeEx()`; use matching apartment flags if COM is already initialized. For full manual control, call the core functions on an already initialized thread without invoking another setup helper.

Each successful COM initialization (including `S_FALSE`) requires one `COM_uninit()` on the same thread, after releasing its COM interfaces. Do not uninitialize after a failed initialization. The combined setup helpers roll back their own successful thread initialization when they fail; a process security configuration that has already been applied cannot be rolled back.

The manual workflow is COM initialization → process security (if owned by your application) → locator → namespace connection → proxy blanket → queries. The library does not grant administrator privileges or override WMI namespace permissions.

`WMI_connect_namespace_raw()` exposes locale, authority, connection flags, credentials and context. `WMI_CONNECT_NAMESPACE_USER()` supplies explicit credentials; it does not implement a complete remote authentication policy. Use current-user connections for local queries, and configure appropriate authentication on relevant proxies for remote connections.

### Enumerators and class definitions

`WMI_get_class_definition_from_service()` retrieves class metadata, not a live instance. It is optional for reading properties from instances.

`WMI_GET_ENUMERATOR_FORWARD()` creates a forward-only instance enumerator for sequential reads. `WMI_GET_ENUMERATOR_BIDIRECTIONAL()` allows resetting and revisiting instances. Both call `WMI_get_class_enumerator_from_service()`.

`WMI_get_next_instance_from_enumerator(enumerator, &returned, &instance)` reads one instance. Check for failure and then check `returned` to detect the end. Release each returned instance with `WMI_RELEASE_INSTANCE(instance)` and the enumerator with `WMI_RELEASE_ENUMERATOR(enumerator)` when finished.

The core also provides `WMI_count_instances_from_enumerator()` and `WMI_collect_instances_from_enumerator()` for **bidirectional** enumerators. They reset the enumerator, and collection writes into a caller-provided array with an explicit capacity. Release the collected instances after success. These helpers are more specialized than ordinary forward iteration.

### Property types and memory ownership

The typed getter `WMI_get_property_from_class_instance(instance, name, expected_type, output)` checks the actual CIM type and converts the WMI `VARIANT` to the corresponding C representation.

| CIM type | C output type |
| --- | --- |
| `CIM_SINT8`, `CIM_SINT16`, `CIM_SINT32` | `int8_t`, `int16_t`, `int32_t` |
| `CIM_UINT8`, `CIM_UINT16`, `CIM_UINT32`, `CIM_UINT64` | `uint8_t`, `uint16_t`, `uint32_t`, `uint64_t` |
| `CIM_REAL32`, `CIM_REAL64` | `float`, `double` |
| `CIM_BOOLEAN` | `bool` |
| `CIM_STRING`, `CIM_DATETIME`, `CIM_REFERENCE` | `BSTR` |

`CIM_SINT64`, `CIM_CHAR16`, `CIM_OBJECT` and arrays are not supported by the typed converter or property macro generator at present. Missing or null values and mismatching types can also return errors. Use the raw getter for other representations.

```c
BSTR name = NULL;
HRESULT hr = WMI_get_property_from_class_instance(
    instance, L"Name", CIM_STRING, &name
);
if (SUCCEEDED(hr))
    wprintf(L"CPU: %ls\n", name);
SysFreeString(name);
```

The typed getter allocates an independent `BSTR` on success; free it with `SysFreeString()`. For raw access, initialize a `VARIANT` with `VariantInit()`, call `WMI_get_property_from_class_instance_raw(instance, name, &value, &type)`, and use `VariantClear()` afterwards. The output storage must match the requested type.

Always check `HRESULT` using `SUCCEEDED()` or `FAILED()`. A nonzero success code is not necessarily an error.

### Callback ownership

`WMI_enumerator_loop(enumerator, consumer, context)` iterates over an existing enumerator from its current position; the caller owns the enumerator. `WMI_foreach_instance(namespace_path, class_name, consumer, context)` creates and releases the required WMI interfaces internally, using a current-user connection and a forward-only enumerator.

Both use the same callback signature:

```c
typedef HRESULT (*WMIInstanceConsumer)(
    IWbemClassObject* instance,
    void* context
);
```

The callback borrows the instance: the loop releases it afterwards. Do not release that reference yourself. If you need to keep an instance, acquire your own reference with `IWbemClassObject_AddRef()` and release it later. Return a failed `HRESULT` to stop the loop and propagate the failure. Neither loop initializes or uninitializes COM.

## Generating your own headers

The Python tools are independent from the C library. You can use the JSON exporter for schema exploration, documentation or other projects without building any C code.

```text
Windows WMI
    │
    ▼
wmi_to_json.py
    │
    ▼
wmi_schema.json ───────────► Other tools / documentation
    │
    ▼
json_to_C_macro.py + templates
    │
    ▼
src/generated/*.h ─────────► lib-wmi-c
```

### 1. Export a WMI schema

From the repository root on Windows:

```powershell
python -m pip install -r src/generators/wmi_to_json_requirements.txt
python src/generators/wmi_to_json.py -n 'root\cimv2' --no-recursion --no-methods
```

This produces `wmi_schema.json` for a common namespace and is a smaller starting point than a complete export. To scan accessible namespaces recursively from `root`, run the exporter without arguments.

The exporter collects **schema metadata**, not live property values: namespaces, classes, properties, CIM types, array flags, methods, parameters, qualifiers and available descriptions. The available information depends on installed providers, Windows version, permissions and localization resources. Check the recorded `errors` fields for partial results and access failures, and inspect the console warnings as well: some class-level read failures are logged and replaced with empty metadata rather than being recorded in the JSON. Identical class definitions returned by WMI are retained in the schema export.

| Argument | Description |
| --- | --- |
| `-o`, `--output` | Output JSON path (default: `wmi_schema.json`) |
| `-n`, `--namespace` | Starting namespace (default: `root`) |
| `--locale` | Requested locale (default: `MS_409`, English; `MS_407`, German) |
| `--no-recursion` | Do not scan child namespaces |
| `--no-methods` | Exclude method metadata |
| `--no-qualifiers` | Exclude qualifiers and descriptions obtained from them |
| `--no-properties` | Exclude properties, including method parameter properties |
| `--no-classes` | Exclude class metadata |
| `--compact` | Write JSON without pretty-print indentation |
| `--log-level` | `debug`, `info`, `warning`, `error` or `critical` |

Use `python src/generators/wmi_to_json.py --help` for the full options and locale codes. An elevated terminal may make additional namespaces accessible, but cannot guarantee access. Locale requests do not translate provider descriptions.

### 2. Generate C macros

```powershell
python -m pip install -r src/generators/json_to_macro_requirements.txt
python src/generators/json_to_C_macro.py --input wmi_schema.json
```

This step reads the JSON file, not WMI, so it can also run on another system using a previously exported schema.

| Generated header | Contents |
| --- | --- |
| `wmi-namespaces.h` | Namespace connection macros |
| `wmi-classes.h` | Forward/bidirectional enumerator and foreach macros |
| `wmi-properties.h` | Typed property getters |

By default, the headers are written to `src/generated/`. Use `-o` or `--output` for another directory. Generated headers include `lib-wmi-c-core.h` by name, so add the core directory to your compiler include paths. The umbrella header `lib-wmi-c.h` references `../generated/`; when using a custom output directory, include the individual generated headers instead or adjust the umbrella header.

The generator skips arrays and unsupported property types. It does not generate method invocation wrappers. It uses Doxygen-style comments in the default templates, including available class and property descriptions. Namespace comments are constructed from their paths.

The default templates can be overridden with `--property-template-file`, `--foreach-template-file`, `--namespace-template-file` and `--enumerator-template-file`. `--allow-missing-templates` permits generation with an incomplete template set. Run `python src/generators/json_to_C_macro.py --help` for all options.

Include `lib-wmi-c.h` when all three generated headers are present, or use individual generated headers alongside the core. Review and compile-test them: the generator checks duplicate names, but does not implement a full C identifier or preprocessor validator. Generated names reflect a schema snapshot, not a promise that every target machine supports those properties.

#### Duplicate definitions and validation

WMI can return the same class definition more than once in a namespace. The JSON exporter retains those definitions; the C generator skips a repeated class if it has the same name (case-insensitive lookup) and compares equal as a dataclass to the first definition. This also avoids generating the properties of that identical class twice. If a same-named class differs, the generator warns and continues; the final macro-name check can then catch collisions.

Generated names use readable underscores in place of namespace separators. This is not a mathematically unique encoding, so distinct WMI targets can theoretically produce identical macro names. All three temporary headers are therefore scanned for duplicate `#define` names, including non-ASCII names. If duplicates are detected, the generator prints the name and every detected file/line location and fails by default.

```powershell
# Optional escape hatch: report duplicates but still publish the headers.
python src/generators/json_to_C_macro.py --input wmi_schema.json --allow-duplicate-names
```

> [!CAUTION]
> Only use `--allow-duplicate-names` after inspecting the reported definitions. Different macros with the same name can cause compiler diagnostics or override each other. The option does not resolve a collision.

The generator writes UUID-named temporary files, closes and validates them, and only then replaces the existing headers. Remaining temporary files are cleaned up in `finally`. Validation failures leave the old headers untouched; replacement is atomic per file, not a transaction over all three files. The check is designed for the default templates, not as a full C preprocessor.

#### Reference snapshot

The bundled Windows schema-derived headers in the December 26, 2026 source snapshot contain the following counts (excluding one include guard per header):

| Header | API macros | Lines, including comments |
| --- | ---: | ---: |
| `wmi-namespaces.h` | 294 | 5,007 |
| `wmi-classes.h` | 37,401 | 735,562 |
| `wmi-properties.h` | 82,782 | 1,572,867 |
| **Total** | **120,477** | **2,313,436** |

No duplicate macro names were found across these headers. Counts vary by Windows installation, providers, locale, schema export flags and template options. Use the core or generate only the namespaces you need if the full headers are too large for your editor or build workflow.

### 3. Build your own generator (optional)

`wmi_dataclasses.py` defines the shared data model (`WMIBranch`, `WMIClass`, `WMIProperty`, `WMIMethod`). `macro_builder.py` supplies `MacroBuilderTemplate`, an abstract base class with recursive namespace iteration and categorized file export, and `MacroTemplates`, a container for `string.Template` objects.

A custom generator can subclass `MacroBuilderTemplate` and implement `generate_macros()` to yield `(category, generated_text)` pairs. The export logic supports configurable filename, header and footer templates.

Possible future targets include documentation, C wrappers and bindings for other languages. These are extension ideas, not implemented backends. C macros cannot be called directly from Dart FFI or other native binding systems: compile and export native wrapper functions first.

## Project structure

```text
lib-wmi-c/
├── src/
│   ├── lib-wmi-c/
│   │   ├── lib-wmi-c-core.h      # Core-only public header
│   │   ├── lib-wmi-c.h           # Core + generated headers
│   │   ├── setup/                # COM helpers and security
│   │   └── core/                 # Connections, enumeration,
│   │                             # properties, conversion, automation
│   ├── generators/
│   │   ├── wmi_to_json.py        # Independent schema exporter
│   │   ├── wmi_dataclasses.py    # Schema data model
│   │   ├── json_to_C_macro.py    # C macro generator
│   │   ├── macro_builder.py      # Reusable generator base
│   │   └── templates/C/         # Documented C macro templates
│   └── generated/               # Optional generated headers
└── README.md
```

## Development status

The first milestone is focused on local WMI access, a standalone schema exporter and a template-driven, validated C macro generator. The architecture is intended to remain small and extensible rather than wrap every WMI operation.

- The developer has reported successful recursive generation from `root` on Windows 11. The bundled snapshot was independently scanned and contains no duplicate macro names.
- Generator tests using synthetic schema dataclasses covered repeated identical classes, Unicode names, genuine name collisions, preserving existing headers on validation failure, temporary-file cleanup and the duplicate override.
- An isolated Clang check of the generated headers passed with the nested-comment warning disabled (two imported descriptions contain a literal `/*` sequence). This used an empty core-header stub, not a Windows SDK or a test of expanded WMI calls.
- Full native Windows compilation, runtime tests, a compatibility matrix across providers and Windows versions, and a complete JSON import test were not performed as part of this documentation review.

The first release is not a complete WMI SDK: the C core does not yet provide typed array/object access, method invocation wrappers, a dedicated WQL query API or a complete remote-WMI authentication layer. The Python exporter can still describe methods and unsupported property types. For operations outside the core, the native COM interfaces remain available.

---

*This README was AI-generated because the developer was too lazy to write it. :D*
