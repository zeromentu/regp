#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x45e0e0
void FUN_0045e0e0(void)
{
    unsigned int *puVar1;
    int iVar2;

    puVar1 = (unsigned int *)0x62a078;
    iVar2 = 0x40;
    do {
        *puVar1 = 2;
        puVar1 = puVar1 + 0x34;
        iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    *(int *)0x62d478 = 0;
    return;
}
