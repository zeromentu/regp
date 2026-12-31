#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// Extern globals used by this function
extern unsigned int DAT_00608d88;

// FUNCTION: STUNTGP_D3D 0x441320
undefined4 __fastcall FUN_00441320(undefined4 *param_1,int param_2)
{
    int iVar1;
    undefined4 *puVar2;

    puVar2 = &DAT_00608d88 + param_2 * 0xc;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        *param_1 = *puVar2;
        puVar2 = puVar2 + 1;
        param_1 = param_1 + 1;
    }
    return 1;
}
