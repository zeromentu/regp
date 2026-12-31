#include "../Game.h"
#include "funcs.h"

DWORD FUN_00434820(void);

// FUNCTION: STUNTGP_D3D 0x434840
void FUN_00434840(void)
{
    LARGE_INTEGER local_c;

    QueryPerformanceFrequency(&local_c);
    *(unsigned int *)0x612d08 = local_c.LowPart / 0x3c;
    *(unsigned int *)0x612d0c = local_c.LowPart;
    *(DWORD *)0x612d00 = FUN_00434820();
    *(DWORD *)0x612d04 = FUN_00434820();
    return;
}
