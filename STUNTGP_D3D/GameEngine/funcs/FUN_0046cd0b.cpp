#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x0046cd0b
void FUN_0046cd0b(unsigned int *param_1)
{
    unsigned int uVar1 = param_1[0];
    unsigned int uVar2 = param_1[1];
    param_1[0] = uVar1 * 2;
    param_1[1] = uVar2 * 2 | (uVar1 >> 0x1f);
    param_1[2] = (param_1[2] << 1) | (uVar2 >> 0x1f);
    return;
}
