#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x44ef40
void __fastcall FUN_0044ef40(int param_1, float *param_2)
{
    int iVar3;
    float *pfVar1;
    float *pfVar2;
    float a, b, c;

    iVar3 = 3;
    pfVar1 = (float *)(param_1 + 8);
    do {
        pfVar2 = pfVar1 + 4;
        iVar3 = iVar3 + -1;
        a = pfVar1[-2];
        b = pfVar1[-1];
        c = *pfVar1;
        pfVar1[-2] = *param_2 * a + param_2[4] * b + param_2[8] * c;
        pfVar1[-1] = param_2[5] * b + param_2[9] * c + param_2[1] * a;
        *pfVar1 = param_2[6] * b + param_2[10] * c + param_2[2] * a;
        pfVar1 = pfVar2;
    } while (iVar3 != 0);
    return;
}
