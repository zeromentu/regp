#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x442de0
void FUN_00442de0(void)
{
    int *piVar1;
    int *piVar2;
    int iVar3;
    int *piVar4;
    int iVar5;

    piVar4 = (int *)0x498248;
    iVar5 = 4;
    do {
        if (*piVar4 == 1) {
            piVar1 = piVar4 + 299;
            piVar2 = (int *)0;
            iVar3 = 8;
            do {
                if ((*piVar1 != 0) && ((piVar2 == (int *)0 || ((unsigned int)piVar1[2] < (unsigned int)piVar2[2])))) {
                    piVar2 = piVar1;
                }
                piVar1 = piVar1 + 0x15;
                iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
            if (piVar2 != (int *)0) {
                *piVar2 = *piVar2 + -1;
            }
        }
        piVar4 = piVar4 + 0x1d3;
        iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
}
