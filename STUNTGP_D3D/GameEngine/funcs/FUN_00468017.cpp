#include "../Game.h"
#include "funcs.h"

extern int (*DAT_006365d8)(unsigned int);

// FUNCTION: STUNTGP_D3D 0x00468017
unsigned int FUN_00468017(unsigned int param_1)
{
    if (DAT_006365d8 != 0) {
        int iVar1 = (*DAT_006365d8)(param_1);
        if (iVar1 != 0) {
            return 1;
        }
    }
    return 0;
}
