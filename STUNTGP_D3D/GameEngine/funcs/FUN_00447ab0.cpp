#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x447ab0
void __fastcall FUN_00447ab0(int param_1)
{
    float fVar1;

    if (*(int *)(param_1 + 0x10) != 0) {
        if (*(float *)(param_1 + 0x18) <= *(float *)(param_1 + 0x14)) {
            fVar1 = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x18)) * 0.0625f;
            if (fVar1 < 0.1f) {
                fVar1 = 0.1f;
            }
            fVar1 = *(float *)(param_1 + 0x14) - fVar1;
            *(float *)(param_1 + 0x14) = fVar1;
            if (fVar1 < *(float *)(param_1 + 0x18)) {
                *(unsigned int *)(param_1 + 0x10) = 0;
                *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x18);
            }
        } else {
            fVar1 = (100.0f - (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x14))) * 0.0625f;
            if (fVar1 < 0.1f) {
                fVar1 = 0.1f;
            }
            fVar1 = fVar1 + *(float *)(param_1 + 0x14);
            *(float *)(param_1 + 0x14) = fVar1;
            if (*(float *)(param_1 + 0x18) < fVar1) {
                *(unsigned int *)(param_1 + 0x10) = 0;
                *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x18);
                return;
            }
        }
    }
    return;
}
