#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// FUNCTION: STUNTGP_D3D 0x4401c0
undefined4 FUN_004401c0(LPCSTR param_1)
{
    DWORD DVar1;

    DVar1 = GetFileAttributesA(param_1);
    if ((DVar1 == 0xffffffff) || ((DVar1 & 0x10) == 0)) {
        return 0;
    }
    return 1;
}
