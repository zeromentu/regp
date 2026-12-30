#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_00495d20;
extern int DAT_00495da0;

// FUNCTION: STUNTGP_D3D 0x468173
int *FUN_00468173(int param_1)
{
    int *piVar1;

    piVar1 = &DAT_00495d20;
    if (DAT_00495d20 != param_1) {
        do {
            piVar1 = piVar1 + 3;
            if (&DAT_00495d20 + DAT_00495da0 * 3 <= piVar1) break;
        } while (*piVar1 != param_1);
    }
    if ((&DAT_00495d20 + DAT_00495da0 * 3 <= piVar1) || (*piVar1 != param_1)) {
        piVar1 = (int *)0x0;
    }
    return piVar1;
}
