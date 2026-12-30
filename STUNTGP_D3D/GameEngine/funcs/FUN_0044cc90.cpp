#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// Extern globals used by this function
extern int DAT_005f9440;

// FUNCTION: STUNTGP_D3D 0x44cc90
undefined4 FUN_0044cc90(int param_1)
{
    int *piVar1;

    if (1 < param_1) {
        piVar1 = &DAT_005f9440;
        do {
            if (*piVar1 == param_1) {
                return 1;
            }
            piVar1 = piVar1 + 1;
        } while ((int)piVar1 < 0x5f9450);
    }
    return 0;
}
