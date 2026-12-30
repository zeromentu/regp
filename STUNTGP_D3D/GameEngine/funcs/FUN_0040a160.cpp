#include "../Game.h"
#include "funcs.h"
#include <math.h>

typedef unsigned int uint;

// Extern global used by this function
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x40a160
void FUN_0040a160(void)
{
    float fVar1;
    float fVar2;
    uint uVar3;
    float *pfVar4;

    uVar3 = 0;
    fVar1 = 0.0f;
    fVar2 = 0.022265624f;
    pfVar4 = (float *)(*(int *)DAT_004d5bb8 + 0x470);
    do {
        *pfVar4 = sqrtf(fVar1);
        fVar1 = fVar2 + fVar1;
        if (0x20 < uVar3) {
            if ((uVar3 < 0x40) && (fVar2 = fVar2 - 0.0009765625f, fVar2 < 0.0f)) {
                fVar2 = -0.0025f;
            }
            if (0x4c < uVar3) {
                fVar2 = fVar2 - 0.0003f;
            }
        }
        uVar3 = uVar3 + 1;
        pfVar4 = pfVar4 + 1;
    } while (uVar3 < 0x80);
    return;
}
