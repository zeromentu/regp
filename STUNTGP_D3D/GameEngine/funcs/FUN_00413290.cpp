#include "../Game.h"
#include "funcs.h"
#include <math.h>

// Extern globals used by this function
extern int DAT_0060f2b4;
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x413290
void FUN_00413290(float *param_1)
{
    float fVar1, fVar2, fVar3;
    int iVar4;

    iVar4 = DAT_004d5bb8;
    if (DAT_0060f2b4 == 2) {
        *(float *)(DAT_004d5bb8 + 0x76f8) =
            sqrt(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1) +
            *(float *)(DAT_004d5bb8 + 0x76f8);
        fVar1 = *param_1;
        *param_1 = fVar1 * 4.0f;
        fVar2 = param_1[1];
        param_1[1] = fVar2 * 4.0f;
        fVar3 = param_1[2];
        param_1[2] = fVar3 * 4.0f;
        *(float *)(iVar4 + 9000) = fVar1 * 4.0f + *(float *)(iVar4 + 9000);
        *(float *)(iVar4 + 0x232c) = fVar2 * 4.0f + *(float *)(iVar4 + 0x232c);
        *(float *)(iVar4 + 0x2330) = fVar3 * 4.0f + *(float *)(iVar4 + 0x2330);
    }
    return;
}
