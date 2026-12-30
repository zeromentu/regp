#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x43c900
int FUN_0043c900(int param_1)
{
    int *piVar1;
    int iVar2;
    int *piVar3;

    piVar3 = *(int **)(param_1 + 0x28);
    iVar2 = 0;
    if (piVar3[3] != 0) {
        do {
            if (-1 < *piVar3) {
                return iVar2;
            }
            piVar1 = piVar3 + 0xb;
            piVar3 = piVar3 + 8;
            iVar2 = iVar2 + 1;
        } while (*piVar1 != 0);
    }
    return -1;
}
