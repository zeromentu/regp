#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x413450
void FUN_00413450(void)
{
    int iVar2 = 4;
    int *puVar1 = (int *)((char *)g_4d5bb8 + 0x1fe0);
    do {
        *puVar1 = 0;
        puVar1 = (int *)((char *)puVar1 + 0x98);
        iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return;
}
