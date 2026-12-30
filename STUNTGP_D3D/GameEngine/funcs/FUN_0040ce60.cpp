#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// Extern global used by this function
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x40ce60
void FUN_0040ce60(void)
{
    float fVar1;
    int iVar2;

    iVar2 = DAT_004d5bb8;
    if (*(char *)(DAT_004d5bb8 + 0x22b1) == '\0') {
        fVar1 = *(float *)(DAT_004d5bb8 + 0x22c4) - 0.42857143f;
    }
    else {
        fVar1 = *(float *)(DAT_004d5bb8 + 0x22c4) + 0.1f;
    }
    *(float *)(DAT_004d5bb8 + 0x22c4) = fVar1;
    if (*(float *)(iVar2 + 0x22c4) < 0.0f) {
        *(undefined4 *)(iVar2 + 0x22c4) = 0;
        return;
    }
    if (3.0f < *(float *)(iVar2 + 0x22c4)) {
        *(undefined4 *)(iVar2 + 0x22c4) = 0x40400000;
    }
    return;
}
