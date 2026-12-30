#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// Extern global used by this function
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x40c040
void FUN_0040c040(void)
{
    float fVar1;
    float fVar2;
    int iVar3;

    iVar3 = DAT_004d5bb8;
    fVar1 = *(float *)(DAT_004d5bb8 + 0x7228) + 0.8f;
    *(float *)(DAT_004d5bb8 + 0x7228) = fVar1;
    if (0.8f < fVar1) {
        *(undefined4 *)(iVar3 + 0x7228) = 0x3f4ccccd;
    }
    fVar1 = *(float *)(iVar3 + 0x7218) + *(float *)(iVar3 + 0x7228);
    *(float *)(iVar3 + 0x7218) = fVar1;
    fVar2 = *(float *)(iVar3 + 0x1ba4) / *(float *)(iVar3 + 0x220);
    if (12.0f < fVar2) {
        fVar2 = 12.0f;
    }
    if (fVar2 < fVar1) {
        *(float *)(iVar3 + 0x7218) = fVar2;
    }
    return;
}
