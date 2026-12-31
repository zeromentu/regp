#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x00464f1e
unsigned int FUN_00464f1e(int *param_1)
{
    *param_1 = *param_1 + 4;
    return *(unsigned int *)(*param_1 - 4);
}
