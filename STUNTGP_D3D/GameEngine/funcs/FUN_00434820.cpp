#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x434820
DWORD FUN_00434820(void)
{
    LARGE_INTEGER local_c;
    QueryPerformanceCounter(&local_c);
    return local_c.LowPart;
}
