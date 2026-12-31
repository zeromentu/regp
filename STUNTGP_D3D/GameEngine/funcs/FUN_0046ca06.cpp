#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x0046ca06
unsigned int FUN_0046ca06(int param_1)
{
    if (param_1 == 0x3a4) {
        return 0x411;
    }
    if (param_1 == 0x3a8) {
        return 0x804;
    }
    if (param_1 == 0x3b5) {
        return 0x412;
    }
    if (param_1 == 0x3b6) {
        return 0x404;
    }
    return 0;
}
