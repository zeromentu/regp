#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x44f280
void FUN_0044f280(int param_1, float *param_2)
{
    float *pfVar1;
    float *pfVar2;
    float *pfVar3;
    float local_48[4];
    int local_8;
    float temp1, temp2, temp3, temp4;

    local_8 = 4;
    pfVar1 = (float *)(param_1 + 8);
    pfVar3 = local_48 + 1;
    do {
        pfVar2 = pfVar1 + 4;
        temp1 = param_2[-2] * pfVar1[-2] +
                param_2[4] * pfVar1[-1] + param_2[8] * *pfVar1 + pfVar1[1] * param_2[0xc];
        temp2 = pfVar1[-2] * param_2[1] +
                *pfVar1 * param_2[9] + param_2[5] * pfVar1[-1] + pfVar1[1] * param_2[0xd];
        temp3 = param_2[2] * pfVar1[-2] +
                pfVar1[1] * param_2[0xe] + pfVar1[-1] * param_2[6] + param_2[0xa] * *pfVar1;
        temp4 = pfVar1[-1] * param_2[7] +
                param_2[3] * pfVar1[-2] + *pfVar1 * param_2[0xb] + pfVar1[1] * param_2[0xf];
        pfVar1[-2] = temp1;
        pfVar1[-1] = temp2;
        *pfVar1 = temp3;
        pfVar1[1] = temp4;
        local_8 = local_8 + -1;
        pfVar1 = pfVar2;
        pfVar3 = pfVar3 + 4;
    } while (local_8 != 0);
    return;
}
