#include "../Game.h"
#include "funcs.h"
#include <math.h>

// FUNCTION: STUNTGP_D3D 0x44eda0
void __fastcall FUN_0044eda0(float *param_1, float *param_2)
{
    float fVar1;

    fVar1 = param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
    if (fVar1 == 0.0f) {
        *param_2 = 0.0f;
        param_1[2] = 0.0f;
        param_1[1] = 0.0f;
        *param_1 = 0.0f;
        return;
    }
    fVar1 = sqrt(fVar1);
    *param_2 = fVar1;
    fVar1 = 1.0f / fVar1;
    *param_1 = fVar1 * *param_1;
    param_1[1] = fVar1 * param_1[1];
    param_1[2] = fVar1 * param_1[2];
    return;
}
