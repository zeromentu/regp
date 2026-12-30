#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// FUNCTION: STUNTGP_D3D 0x43c5a0
undefined4 FUN_0043c5a0(char param_1)
{
    if ((param_1 == '\r') || (param_1 == '\n')) {
        return 1;
    }
    return 0;
}
