#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// Extern global used by this function
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x40bfb0
void FUN_0040bfb0(void)
{
    float fVar1;
    float fVar2;
    int iVar3;

    iVar3 = DAT_004d5bb8;
    fVar1 = *(float *)(DAT_004d5bb8 + 0x7224) + 0.8f;
    *(float *)(DAT_004d5bb8 + 0x7224) = fVar1;
    if (0.8f < fVar1) {
        *(undefined4 *)(iVar3 + 0x7224) = 0x3f4ccccd;
    }
    fVar1 = *(float *)(iVar3 + 0x7214) + *(float *)(iVar3 + 0x7224);
    *(float *)(iVar3 + 0x7214) = fVar1;
    fVar2 = *(float *)(iVar3 + 0x1ba0) / *(float *)(iVar3 + 0x220);
    if (12.0f < fVar2) {
        fVar2 = 12.0f;
    }
    if (fVar2 < fVar1) {
        *(float *)(iVar3 + 0x7214) = fVar2;
    }
    return;
}
