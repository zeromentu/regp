#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x0046cc8c
unsigned int FUN_0046cc8c(unsigned int param_1, unsigned int param_2, unsigned int *param_3)
{
    unsigned int uVar2 = 0;
    unsigned int uVar1 = param_1 + param_2;
    if ((uVar1 < param_1) || (uVar1 < param_2)) {
        uVar2 = 1;
    }
    *param_3 = uVar1;
    return uVar2;
}
