#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x0046cd39
void FUN_0046cd39(unsigned int *param_1)
{
    unsigned int uVar1 = param_1[1];
    param_1[1] = (uVar1 >> 1) | (param_1[2] << 0x1f);
    param_1[2] = param_1[2] >> 1;
    param_1[0] = (param_1[0] >> 1) | (uVar1 << 0x1f);
    return;
}
