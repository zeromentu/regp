#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_0057661c;
extern int DAT_0062d580;

// FUNCTION: STUNTGP_D3D 0x4244c0
void FUN_004244c0(void)
{
    int iVar1;
    int *piVar2;
    int iVar3;
    int *piVar4;
    int *piVar5;
    int *piVar6;

    piVar4 = &DAT_0057661c;
    piVar2 = &DAT_0062d580;
    do {
        iVar3 = *piVar4;
        piVar2[1] = *piVar2;
        iVar1 = piVar4[-1];
        *piVar2 = iVar1;
        piVar2[3] = iVar3;
        if (((iVar1 == 1) && (1 < iVar3)) && (iVar3 < 7)) {
            piVar5 = piVar4 + 2;
            piVar6 = piVar2 + 0xb;
            for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
                *piVar6 = *piVar5;
                piVar5 = piVar5 + 1;
                piVar6 = piVar6 + 1;
            }
            piVar2[10] = piVar2[9];
            piVar2[9] = piVar4[1];
        }
        piVar4 = piVar4 + 0x22;
        piVar2 = piVar2 + 0x77;
    } while ((int)piVar4 < 0x57683c);
    return;
}
