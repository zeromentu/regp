#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x004662b8
unsigned int FUN_004662b8(unsigned int param_1, unsigned int param_2)
{
    if ((param_2 & 0x7ff00000) == 0x7ff00000) {
        return param_2;
    }
    return param_2 & 0x7ff00000;
}
