#include "../Game.h"
#include "funcs.h"

double FUN_0046291a(void);

// FUNCTION: STUNTGP_D3D 0x428740
void __fastcall FUN_00428740(float *param_1, float *param_2)
{
    float fVar1;
    double fVar2;

    fVar1 = *param_2 * 0.95f;
    *param_2 = fVar1;
    if (((*(unsigned char *)0x62d4a6 & 0x80) != 0) && (fVar1 < 0.0015f)) {
        *param_2 = fVar1 + 2.5e-05f;
    }
    if (((*(unsigned char *)0x62d4a8 & 0x80) != 0) && (-0.0015f < *param_2)) {
        *param_2 = *param_2 - 2.5e-05f;
    }
    fVar1 = *param_1 + *param_2;
    *param_1 = fVar1;
    if (0.0f <= fVar1) {
        fVar2 = FUN_0046291a();
    } else {
        fVar2 = (double)fVar1 + 1.0;
    }
    *param_1 = (float)fVar2;
    if ((*param_2 < 0.0f ? -*param_2 : *param_2) < 1.5625e-06f) {
        *param_2 = 0.0f;
    }
    return;
}
