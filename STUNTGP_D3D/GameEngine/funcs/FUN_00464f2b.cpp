#include "../Game.h"
#include "funcs.h"

typedef unsigned __int64 undefined8;

// FUNCTION: STUNTGP_D3D 0x00464f2b
undefined8 FUN_00464f2b(int *param_1)
{
    *param_1 = *param_1 + 8;
    return *(undefined8 *)(*param_1 - 8);
}
