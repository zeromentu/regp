#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x427050
void __fastcall FUN_00427050(int param_1)
{
    float fVar1;
    float fVar2;
    float fVar3;

    fVar1 = *(float *)(param_1 + 0x14) * 0.016666668f + *(float *)(param_1 + 4);
    *(float *)(param_1 + 4) = fVar1;
    fVar2 = *(float *)(param_1 + 0x18) * 0.016666668f + *(float *)(param_1 + 8);
    *(float *)(param_1 + 8) = fVar2;
    fVar3 = *(float *)(param_1 + 0x1c) * 0.016666668f + *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0xc) = fVar3;
    if (0.0f <= fVar1) {
        if (360.0f < fVar1) {
            *(float *)(param_1 + 4) = fVar1 - 360.0f;
        }
    } else {
        *(float *)(param_1 + 4) = fVar1 + 360.0f;
    }
    if (0.0f <= fVar2) {
        if (fVar2 <= 360.0f) goto LAB_004270fb;
        fVar2 = fVar2 - 360.0f;
    } else {
        fVar2 = fVar2 + 360.0f;
    }
    *(float *)(param_1 + 8) = fVar2;
LAB_004270fb:
    if (0.0f <= fVar3) {
        if (360.0f < fVar3) {
            *(float *)(param_1 + 0xc) = fVar3 - 360.0f;
        }
        return;
    }
    *(float *)(param_1 + 0xc) = fVar3 + 360.0f;
    return;
}
