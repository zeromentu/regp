#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x441220
void FUN_00441220(void)
{
    int *piVar1;
    int *piVar2;

    piVar1 = (int *)0x608d34;
    do {
        piVar2 = piVar1 + 1;
        *piVar1 = *piVar1 + 1;
        piVar1 = piVar2;
    } while ((int)piVar2 < 0x608d84);
    return;
}
