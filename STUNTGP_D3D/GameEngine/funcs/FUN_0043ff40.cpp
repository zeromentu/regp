#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x43ff40
void FUN_0043ff40(float *param_1)
{
    float fVar1;
    float fVar2;

    fVar1 = (*param_1 + param_1[2]) * 0.5f;
    fVar2 = (param_1[1] + param_1[3]) * 0.5f;
    *param_1 = fVar1 - 24.0f;
    param_1[1] = fVar2 - 24.0f;
    param_1[2] = fVar1 + 24.0f;
    param_1[3] = fVar2 + 24.0f;
    return;
}
