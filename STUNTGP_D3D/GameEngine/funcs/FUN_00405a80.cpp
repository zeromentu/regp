#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x405a80
void FUN_00405a80(void)
{
    float fVar1;
    char *pfVar2;
    char *pfVar3;

    pfVar2 = (char *)g_4d5bb8;
    pfVar3 = (char *)&g_49c830;
    do {
        if ((((pfVar2 != (pfVar3 - 0x98e)) &&
              (*(float *)(pfVar2 + 0x1B58) == 1.4013e-45f)) &&
            (fVar1 = *(float *)(pfVar2 + 0x2638) - *(float *)pfVar3, 0.0f < fVar1)) && (fVar1 < g_46e314)) {
            fVar1 = fVar1 * g_46e310 * fVar1 * g_46e310;
            if (fVar1 < 0.1f) {
                fVar1 = 0.0f;
            }
            fVar1 = (1.0f - fVar1) + *(float *)(pfVar2 + 0x265C);
            if (1.0f < fVar1) {
                fVar1 = 1.0f;
            }
            if (*(float *)(pfVar2 + 0x265C) < fVar1) {
                *(float *)(pfVar2 + 0x265C) = fVar1;
            }
        }
        pfVar3 = pfVar3 + 0x1dc9;
    } while ((int)pfVar3 < 0x4c9308);
    return;
}
