#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x45ec30
void FUN_0045ec30(void)
{
    int *puVar1;
    int iVar2;

    puVar1 = (int *)0x62d580;
    for (iVar2 = 0x1dc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
    }
    puVar1 = (int *)0x62d588;
    do {
        puVar1[-2] = 0;
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0xffff;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1 = puVar1 + 0x77;
    } while ((int)puVar1 < 0x62dcf8);
    return;
}
