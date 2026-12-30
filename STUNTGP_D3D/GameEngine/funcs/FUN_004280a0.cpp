#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x4280a0
byte FUN_004280a0(float *param_1, float *param_2)
{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;

    fVar1 = *param_1 - *(float *)(PTR_DAT_004722d0 + 8);
    fVar2 = param_1[1] - *(float *)(PTR_DAT_004722d0 + 0xc);
    fVar3 = param_1[2] - *(float *)(PTR_DAT_004722d0 + 0x10);
    fVar4 = fVar1 * *(float *)(PTR_DAT_004722d0 + 0x9c) +
            fVar2 * *(float *)(PTR_DAT_004722d0 + 0xa0) + fVar3 * *(float *)(PTR_DAT_004722d0 + 0xa4);
    if ((int)fVar4 < 0) {
        return 1;
    }
    if (0 < (int)(fVar4 - *(float *)(PTR_DAT_004722d0 + 0x19c))) {
        return 1;
    }
    fVar5 = *param_2 * 75.0f;
    fVar6 = fVar1 * *(float *)(PTR_DAT_004722d0 + 0x118) +
            fVar2 * *(float *)(PTR_DAT_004722d0 + 0x11c) +
            fVar3 * *(float *)(PTR_DAT_004722d0 + 0x120);
    if (0 < (int)(fVar6 - fVar5)) {
        return 1;
    }
    fVar7 = fVar1 * *(float *)(PTR_DAT_004722d0 + 0x128) +
            fVar2 * *(float *)(PTR_DAT_004722d0 + 300) + fVar3 * *(float *)(PTR_DAT_004722d0 + 0x130);
    if (0 < (int)(fVar7 - fVar5)) {
        return 1;
    }
    fVar8 = param_2[1] * 75.0f;
    fVar9 = fVar1 * *(float *)(PTR_DAT_004722d0 + 0x138) +
            fVar2 * *(float *)(PTR_DAT_004722d0 + 0x13c) +
            fVar3 * *(float *)(PTR_DAT_004722d0 + 0x140);
    if (0 < (int)(fVar9 - fVar8)) {
        return 1;
    }
    fVar1 = fVar1 * *(float *)(PTR_DAT_004722d0 + 0x148) +
            fVar2 * *(float *)(PTR_DAT_004722d0 + 0x14c) +
            fVar3 * *(float *)(PTR_DAT_004722d0 + 0x150);
    if (0 < (int)(fVar1 - fVar8)) {
        return 1;
    }
    if (0 < (int)(fVar4 + param_2[2] * 75.0f)) {
        return 2;
    }
    if (0 < (int)(fVar6 + fVar5)) {
        return 2;
    }
    if (0 < (int)(fVar7 + fVar5)) {
        return 2;
    }
    if ((int)(fVar9 + fVar8) < 1) {
        return ((int)(fVar1 + fVar8) < 1) - 1U & 2;
    }
    return 2;
}
