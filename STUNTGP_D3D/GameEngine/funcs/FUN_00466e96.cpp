#include "../Game.h"
#include "funcs.h"

extern int _DAT_00636530;

// FUNCTION: STUNTGP_D3D 0x00466e96
void FUN_00466e96(int param_1)
{
    if (param_1 == 1) {
        _DAT_00636530 = 0x21;
    }
    else if ((1 < param_1) && (param_1 < 4)) {
        _DAT_00636530 = 0x22;
        return;
    }
    return;
}
