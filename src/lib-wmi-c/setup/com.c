#include "com.h"


#define COM_VALID_COINIT_FLAGS (    \
    COINIT_APARTMENTTHREADED    |   \
    COINIT_MULTITHREADED        |   \
    COINIT_DISABLE_OLE1DDE      |   \
    COINIT_SPEED_OVER_MEMORY    |   \
)

static inline int COM_validate_coinit(DWORD coinit)
{
//Checking if any bits are set that aren't allowed
    return (coinit & ~((DWORD)COM_VALID_COINIT_FLAGS) != 0)
    
}


HRESULT COM_init(COINIT coinit)
{
    if (COM_validate_coinit(coinit) != 0)
        return COM_INIT_API_INVALID_ARG;

    HRESULT hr;
//First variable is reserved and must be NULL
    return CoInitializeEx(NULL, coinit)
    
}

void COM_uninit(void)
{
    CoUninitialize();
}







