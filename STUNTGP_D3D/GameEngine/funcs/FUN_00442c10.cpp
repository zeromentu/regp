#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// FUNCTION: STUNTGP_D3D 0x442c10
void __fastcall FUN_00442c10(undefined4 *param_1)
{
    int iVar1;

    iVar1 = 8;
    do {
        *param_1 = 0;
        param_1 = param_1 + 0x15;
        iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    return;
}
