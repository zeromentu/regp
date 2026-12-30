#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int *DAT_0061b740;

// FUNCTION: STUNTGP_D3D 0x44ac90
void FUN_0044ac90(void)
{
    float fVar1;
    int iVar2;
    float local_8;

    iVar2 = (int)DAT_0061b740;
    local_8 = *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x2308);
    fVar1 = *(float *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x230c);
    if (local_8 <= 128.0f) {
        if (local_8 < -128.0f) {
            local_8 = -128.0f;
        }
    }
    else {
        local_8 = 128.0f;
    }
    if (fVar1 <= 128.0f) {
        if (fVar1 < -128.0f) {
            fVar1 = -128.0f;
        }
    }
    else {
        fVar1 = 128.0f;
    }
    *(float *)((int)DAT_0061b740 + 0x2c) = local_8 + *(float *)((int)DAT_0061b740 + 0x2c);
    *(float *)(iVar2 + 0x30) = fVar1 + *(float *)(iVar2 + 0x30);
    *(float *)(iVar2 + 0x50) = local_8 + *(float *)(iVar2 + 0x50);
    *(float *)(iVar2 + 0x54) = fVar1 + *(float *)(iVar2 + 0x54);
    *(float *)(iVar2 + 0x74) = local_8 + *(float *)(iVar2 + 0x74);
    *(float *)(iVar2 + 0x78) = fVar1 + *(float *)(iVar2 + 0x78);
    *(float *)(iVar2 + 0x98) = local_8 + *(float *)(iVar2 + 0x98);
    *(float *)(iVar2 + 0x9c) = fVar1 + *(float *)(iVar2 + 0x9c);
    *(float *)(iVar2 + 0xbc) = local_8 + *(float *)(iVar2 + 0xbc);
    *(float *)(iVar2 + 0xc0) = fVar1 + *(float *)(iVar2 + 0xc0);
    *(float *)(iVar2 + 0xe0) = local_8 + *(float *)(iVar2 + 0xe0);
    *(float *)(iVar2 + 0xe4) = fVar1 + *(float *)(iVar2 + 0xe4);
    *(float *)(iVar2 + 0x104) = local_8 + *(float *)(iVar2 + 0x104);
    *(float *)(iVar2 + 0x108) = fVar1 + *(float *)(iVar2 + 0x108);
    return;
}
