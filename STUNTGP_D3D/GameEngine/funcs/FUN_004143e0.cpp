#include "../Game.h"
#include "funcs.h"

// GLOBAL: STUNTGP_D3D 0x4d5bb8
extern int *g_4d5bb8;

// FUNCTION: STUNTGP_D3D 0x4143e0
void FUN_004143e0(float param_1)
{
    int iVar1;

    iVar1 = (int)g_4d5bb8;
    param_1 = param_1 + *(float *)(g_4d5bb8 + 0x1cf4);
    *(float *)(g_4d5bb8 + 0x1cf4) = param_1;
    if (*(float *)(iVar1 + 0x24c) < param_1) {
        *(int *)(iVar1 + 0x1cf4) = *(int *)(iVar1 + 0x24c);
    }
    return;
}
