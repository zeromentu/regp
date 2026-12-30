#include "../Game.h"
#include "funcs.h"
#include <math.h>

// FUNCTION: STUNTGP_D3D 0x44ed40
void __fastcall FUN_0044ed40(float *param_1)
{
    double fVar1 = (double)param_1[2] * param_1[2] + (double)param_1[1] * param_1[1] + (double)*param_1 * *param_1;
    if (fVar1 == 0.0f)
    {
        param_1[2] = 0.0f;
        param_1[1] = 0.0f;
        *param_1 = 0.0f;
        return;
    }
    double fVar2 = 1.0f / sqrt(fVar1);
    *param_1 = (float)(fVar2 * *param_1);
    param_1[1] = (float)(fVar2 * param_1[1]);
    param_1[2] = (float)(fVar2 * param_1[2]);
}
