#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x436eb0
void FUN_00436eb0(void)
{
    int iVar1;
    unsigned int *puVar2;

    puVar2 = (unsigned int *)0x5da2e8;
    for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
    }
    return;
}
