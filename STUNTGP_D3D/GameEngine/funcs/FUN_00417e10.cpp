#include "../Game.h"
#include "funcs.h"

typedef unsigned int uint;

// Extern globals used by this function
extern int DAT_004d5bb8;
extern int DAT_0049a1f8;
extern int DAT_0049c8a8;

// FUNCTION: STUNTGP_D3D 0x417e10
void FUN_00417e10(void)
{
    float fVar1;
    int iVar2;
    int *piVar3;
    int *piVar4;
    float *pfVar5;
    uint uVar6;
    int local_8;

    piVar4 = &DAT_0049c8a8;
    local_8 = 6;
    do {
        if (piVar4[-0x2c2] == 1) {
            iVar2 = *piVar4;
            if (*(uint *)(iVar2 + 0x24) < 0xc) {
                piVar4[0x2a1] = 0;
            }
            else {
                fVar1 = 0.0f;
                iVar2 = *(int *)(iVar2 + 0x48 + *(int *)(iVar2 + 0x5c) * 4);
                uVar6 = (uint)*(WORD *)(iVar2 + 0x2e8);
                if (uVar6 != 0) {
                    pfVar5 = (float *)(*(int *)(iVar2 + 0x2f0) + 8);
                    do {
                        if (fVar1 < *pfVar5) {
                            fVar1 = *pfVar5;
                        }
                        pfVar5 = pfVar5 + 4;
                        uVar6 = uVar6 - 1;
                    } while (uVar6 != 0);
                }
                piVar3 = *(int **)(iVar2 + 0x2c8);
                pfVar5 = (float *)(piVar4 + 0x2a6);
                *pfVar5 = (float)piVar3[8];
                piVar4[0x2a7] = piVar3[9];
                piVar4[0x2a8] = piVar3[10];
                piVar4[0x2a9] = piVar3[0xb];
                iVar2 = *piVar3;
                *pfVar5 = -*pfVar5;
                piVar4[0x2a2] = iVar2;
                piVar4[0x2a3] = piVar3[1];
                iVar2 = piVar3[3];
                piVar4[0x2a4] = piVar3[2];
                piVar4[0x2a5] = iVar2;
                piVar4[0x2aa] = (int)(fVar1 * 0.99f);
                piVar4[0x2a1] = 1;
            }
        }
        piVar4 = piVar4 + 0x1dc9;
        local_8 = local_8 + -1;
    } while (local_8 != 0);
    DAT_004d5bb8 = (int)&DAT_0049a1f8;
    return;
}
