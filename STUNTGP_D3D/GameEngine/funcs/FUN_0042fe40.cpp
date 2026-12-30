#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// FUNCTION: STUNTGP_D3D 0x42fe40
undefined4 FUN_0042fe40(undefined4 *param_1, int param_2)
{
    int iVar1;
    undefined4 *puVar2;

    if ((param_1[1] & 0x400) == 0) {
        return 1;
    }
    puVar2 = (undefined4 *)(*(int *)(param_2 + 0x374) * 0x20 + 0x378 + param_2);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *param_1;
        param_1 = param_1 + 1;
        puVar2 = puVar2 + 1;
    }
    *(int *)(param_2 + 0x374) = *(int *)(param_2 + 0x374) + 1;
    return 1;
}
