#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// Extern globals used by this function
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x40e470
void FUN_0040e470(void)
{
    float fVar1;
    int iVar2;

    iVar2 = DAT_004d5bb8;
    if (*(float *)(DAT_004d5bb8 + 0x1f14) < 1.0) {
        fVar1 = 1.0 / (*(float *)(DAT_004d5bb8 + 0xca0) * 60.0) + *(float *)(DAT_004d5bb8 + 0x1f14);
        *(float *)(DAT_004d5bb8 + 0x1f14) = fVar1;
        if (1.0 <= fVar1) {
            *(undefined4 *)(iVar2 + 0x1f14) = 0x3f800000;
        }
        if ((*(float *)(iVar2 + 0x1f14) < 0.5) && (0.0 < *(float *)(iVar2 + 0x1cf8))) {
            *(undefined4 *)(iVar2 + 0x1cf8) = 0;
        }
    }
    return;
}
