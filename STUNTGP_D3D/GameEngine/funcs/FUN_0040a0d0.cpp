#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;
typedef unsigned char undefined1;

// FUNCTION: STUNTGP_D3D 0x40a0d0
void FUN_0040a0d0(int param_1)
{
    undefined4 *puVar1;
    int iVar2;

    puVar1 = (undefined4 *)(param_1 + 0x1f2c);
    for (iVar2 = 0x29; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
    }
    iVar2 = 8;
    puVar1 = (undefined4 *)(param_1 + 0x1f2c);
    do {
        iVar2 = iVar2 + -1;
        *puVar1 = *(undefined4 *)(param_1 + 0x1bac);
        puVar1[1] = *(undefined4 *)(param_1 + 0x1bb0);
        puVar1[2] = *(undefined4 *)(param_1 + 0x1bb4);
        puVar1[3] = *(undefined4 *)(param_1 + 0x1bb8);
        puVar1 = puVar1 + 5;
    } while (iVar2 != 0);
    return;
}
