#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x4150d0
void FUN_004150d0(void)
{
    int iVar1;
    int *piVar2;
    int *piVar3;
    int local_8;

    piVar3 = (int *)0x49c8a8;
    local_8 = 6;
    do {
        piVar3[0x83] = 0;
        piVar3[0x10a] = 0;
        if ((piVar3[-0x2c2] == 1) && (0x14 < *(unsigned int *)(*piVar3 + 0x24))) {
            iVar1 = *(int *)(*piVar3 + 0x48);
            piVar3[0x83] = 1;
            piVar2 = *(int **)(iVar1 + 0x548);
            piVar3[0x84] = *piVar2;
            piVar3[0x85] = piVar2[1];
            piVar3[0x86] = piVar2[2];
            piVar3[0x87] = piVar2[3];
            if (0x15 < *(unsigned int *)(*piVar3 + 0x24)) {
                iVar1 = *(int *)(*piVar3 + 0x48);
                piVar3[0x10a] = 1;
                piVar2 = *(int **)(iVar1 + 0x588);
                piVar3[0x10b] = *piVar2;
                piVar3[0x10c] = piVar2[1];
                piVar3[0x10d] = piVar2[2];
                piVar3[0x10e] = piVar2[3];
            }
        }
        piVar3 = piVar3 + 0x1dc9;
        local_8 = local_8 + -1;
    } while (local_8 != 0);
    g_4d5bb8 = (int *)0x49a1f8;
    return;
}
