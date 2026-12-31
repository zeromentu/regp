#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x45ef00
void FUN_0045ef00(void)
{
    int *piVar1;
    int iVar2;

    piVar1 = (int *)0x62d5a4;
    iVar2 = 4;
    do {
        if ((piVar1[-9] == 1) && (*piVar1 != piVar1[1])) {
            piVar1[-1] = *piVar1;
            piVar1[1] = *piVar1;
        }
        piVar1 = piVar1 + 0x77;
        iVar2 = iVar2 + -1;
    } while (iVar2 != 0);

}
