#ifndef COM_H
#define COM_H

#include<combaseapi.h>
#include <stdbool.h>




//COM INIT FUNCTIONS AND MACROS START

//Must be called atleast once and usually is only called once
//Init COM for the calling thread
HRESULT COM_init(COINIT coinit);

//Releases succesful COM initializatiuon. Must also be called even if it is already initialized
void COM_uninit(void);



/*
COINIT_APARTMENTTHREADED
Value: 0x2
Initializes the thread for apartment-threaded object concurrency 
*/
#define COM_INIT_APARTMENT_THREADED()   \
    COM_init(COINIT_APARTMENTTHREADED)
/*
COINIT_MULTITHREADED
Value: 0x0
Initializes the thread for multithreaded object concurrency
*/
#define COM_INIT_MULTITHREADED()   \
    COM_init(COINIT_MULTITHREADED)
/*
COINIT_DISABLE_OLE1DDE
Value: 0x4
Disabled DDE for OLE1 support
*/
#define COM_INIT_DISABLE_OLE1DDE()   \
    COM_init(COINIT_DISABLE_OLE1DDE)
/*
COINIT_SPEED_OVER_MEMORY
Value: 0x8
Increase memory usage in an attempt to increase performance
*/
#define COM_INIT_SPEED_OVER_MEMORY()   \
    COM_init(COINIT_SPEED_OVER_MEMORY)

//COM INIT FUNCTIONS AND MACROS END



#define COM_CREATE_INSTANCE(clsid, context, iid, output_obj)   \
    CoCreateInstance(                                   \
        &(clsid),                                       \
        NULL,                                           \
        (context),                                      \
        &(iid),                                         \
        (void**)(output_obj)                                   \
    )



#define COM_CREATE_INPROC(clsid, iid, output_obj)  \
    COM_CREATE_INSTANCE(                    \
        clsid,                              \
        CLSCTX_INPROC_SERVER,               \
        iid,                                \
        (output_obj)                                 \
    )


#define COM_INIT_SECURITY(authn_level, imp_level, capabilities) \
    CoInitializeSecurity(                                       \
        NULL, -1, NULL, NULL,                                   \
        (authn_level),                                          \
        (imp_level),                                            \
        NULL, (capabilities), NULL                              \
    )


#define COM_INIT_BASIC_SECURITY()           \
    COM_INIT_SECURITY(                      \
        RPC_C_AUTHN_LEVEL_DEFAULT,          \
        RPC_C_IMP_LEVEL_IMPERSONATE,        \
        EOAC_NONE                           \
    )

#define COM_INIT_PRIVATE_SECURITY()         \
    COM_INIT_SECURITY(                      \
        RPC_C_AUTHN_LEVEL_PKT_PRIVACY,      \
        RPC_C_IMP_LEVEL_IMPERSONATE,        \
        EOAC_NONE                           \
    )
       

#endif
