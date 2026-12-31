#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x43d960
void __fastcall FUN_0043d960(float *param_1, float *param_2, float *param_3, float param_4)
{
    *param_1 = (*param_3 - *param_2) * param_4 + *param_2;
    param_1[1] = (param_3[1] - param_2[1]) * param_4 + param_2[1];
    param_1[2] = (param_3[2] - param_2[2]) * param_4 + param_2[2];
    param_1[3] = (param_3[3] - param_2[3]) * param_4 + param_2[3];
    return;
}
