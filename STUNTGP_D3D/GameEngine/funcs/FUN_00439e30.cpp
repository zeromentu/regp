#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x439e30
void FUN_00439e30(void)
{
    int iVar1;
    unsigned int *puVar2;

    puVar2 = (unsigned int *)0x5df528;
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
    }
    return;
}
