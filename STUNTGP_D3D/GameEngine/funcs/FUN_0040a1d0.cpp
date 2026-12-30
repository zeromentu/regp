#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

typedef unsigned int uint;


// Extern globals used by this function
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x40a1d0
void FUN_0040a1d0(void)
{
    float fVar1;
    float fVar2;
    float fVar3;
    int iVar4;
    uint uVar5;
    float *pfVar6;
    float *pfVar7;

    iVar4 = DAT_004d5bb8;
    fVar1 = 0.0f;
    *(undefined4 *)(DAT_004d5bb8 + 0x1d04) = 0;
    uVar5 = 0;
    pfVar6 = (float *)(*(int *)(iVar4 + 0x1f0c) * 0x200 + 0x470 + iVar4);
    pfVar7 = (float *)(iVar4 + 0x1d08);
    do {
        fVar2 = (float)uVar5 * *(float *)(iVar4 + 0x45c) * 0.0078125f;
        fVar3 = fVar2 * 0.10471976f * *pfVar6 * 0.0013404826f;
        *pfVar7 = fVar3;
        if (fVar2 <= *(float *)(iVar4 + 0x464)) {
            if (*(float *)(iVar4 + 0x1d04) < fVar3) {
                *(float *)(iVar4 + 0x1d04) = fVar3;
            }
            if (fVar1 < *pfVar6) {
                fVar1 = *pfVar6;
            }
        }
        uVar5 = uVar5 + 1;
        pfVar7 = pfVar7 + 1;
        pfVar6 = pfVar6 + 1;
    } while (uVar5 < 0x80);
    *(float *)(iVar4 + 0x1d04) = *(float *)(iVar4 + 0x46c) * *(float *)(iVar4 + 0x1d04);
    return;
}
