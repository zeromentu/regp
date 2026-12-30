#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x4176f0
void __fastcall FUN_004176f0(int param_1)
{
    int *puVar4;
    int *puVar5;
    int iVar3;
    int iVar2;
    float fVar1;

    puVar4 = g_4864e8;
    puVar5 = (int *)(param_1 + 8);
    for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
    }
    iVar2 = (int)g_4d5bb8;
    *(int *)(param_1 + 0x98) = 0x60;
    *(int *)(param_1 + 4) = 3;
    *(int *)(param_1 + 0x78) = 2;
    *(void **)(param_1 + 0x8c) = (void *)FUN_00401000;
    *(int *)(param_1 + 0x88) = 9;
    *(int *)(param_1 + 0x74) = 0x12;
    *(int *)(param_1 + 0x68) = 0x3dcccccd;
    *(int *)(param_1 + 0x7c) = 1;
    *(float *)(param_1 + 0x58) = *(float *)(iVar2 + 0x1c8c) * g_46e1d8;
    *(int *)(param_1 + 0x80) = 0;
    *(int *)(param_1 + 0xa0) = 0x40400000;
    *(int *)(param_1 + 0xa4) = 0x41400000;
    *(float *)(param_1 + 0x5c) = *(float *)(iVar2 + 0x1c90) * g_46e1d8;
    *(float *)(param_1 + 0x60) = *(float *)(iVar2 + 0x1c94) * g_46e1d8;
    *(float *)(param_1 + 0x6c) = g_48266c * -0.3f;
    if (g_46e220 <= *(float *)(iVar2 + 0x1cf0)) {
        *(int *)(param_1 + 0x9c) = 0x3f800000;
    } else {
        *(float *)(param_1 + 0x9c) = *(float *)(iVar2 + 0x1cf0) * 0.075f;
    }
    *(int *)(param_1 + 0xb0) = 0x40400000;
    *(int *)(param_1 + 0xb4) = 0x40c00000;
    *(int *)(param_1 + 0xac) = 0x437f0000;
    return;
}
