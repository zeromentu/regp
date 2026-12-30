#include "../Game.h"
#include "funcs.h"

int __fastcall FUN_422620(int param_1, int param_2, int param_3);

// FUNCTION: STUNTGP_D3D 0x405a80
void FUN_00405a80(void)
{
    float fVar1;
    int *pfVar3;
    int *pfVar2;

    pfVar3 = g_49c830;
    pfVar2 = g_4d5bb8;
    do {
        if (((pfVar2 != (pfVar3 - 0x98e)) &&
             (pfVar2[0x6ea] == 1)) &&
            ((fVar1 = *(float *)(pfVar2 + 0x98e) - *(float *)pfVar3, fVar1 > g_46e1ec) &&
             (fVar1 < g_46e314))) {
            fVar1 = fVar1 * g_46e310;
            fVar1 = fVar1 * fVar1;
            if (fVar1 < g_46e230) {
                fVar1 = g_46e1ec;
            }
            fVar1 = (g_46e264 - fVar1) + *(float *)(pfVar2 + 0x997);
            if (fVar1 > g_46e264) {
                fVar1 = g_46e264;
            }
            if (fVar1 > *(float *)(pfVar2 + 0x997)) {
                *(float *)(pfVar2 + 0x997) = fVar1;
            }
        }
        pfVar3 = pfVar3 + 0x1dc9;
    } while ((int)pfVar3 < 0x4c9308);
    return;
}
