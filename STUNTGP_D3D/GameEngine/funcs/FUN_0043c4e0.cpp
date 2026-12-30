#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// FUNCTION: STUNTGP_D3D 0x43c4e0
undefined4 FUN_0043c4e0(undefined4 param_1, char *param_2, int param_3, int param_4)
{
    if (0 < param_4) {
        param_3 = param_3 - (int)param_2;
        do {
            if (*param_2 != param_2[param_3]) {
                return 0;
            }
            param_4 = param_4 + -1;
            param_2 = param_2 + 1;
        } while (0 < param_4);
    }
    return 1;
}
