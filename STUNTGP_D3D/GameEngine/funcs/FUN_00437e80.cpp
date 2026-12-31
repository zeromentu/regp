#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x437e80
void FUN_00437e80(void)
{
    unsigned int *puVar1;

    puVar1 = (unsigned int *)0x5df2d4;
    *(unsigned int *)0x5da370 = 0;
    do {
        puVar1[-0x50] = 0;
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
    } while ((int)puVar1 < 0x5df414);
    return;
}
