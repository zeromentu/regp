#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x4282a0
void FUN_004282a0(float *param_1, float param_2)
{
    float fVar1;
    float fVar2;

    fVar1 = param_2 * param_2;
    fVar2 = fVar1 * param_2;
    param_1[0xc] = fVar2 * 0.16666667f;
    param_1[8] = (((3.0f - param_2 * 3.0f) * param_2 + 3.0f) * param_2 + 1.0f) * 0.16666667f;
    param_1[4] = ((fVar2 * 3.0f - fVar1 * 6.0f) + 4.0f) * 0.16666667f;
    *param_1 = (((fVar1 * 3.0f - fVar2) - param_2 * 3.0f) + 1.0f) * 0.16666667f;
    return;
}
