#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_005f9aa4;

// FUNCTION: STUNTGP_D3D 0x0044ccf0
int FUN_0044ccf0(void)
{
    int iVar2 = 0;
    int *piVar1 = &DAT_005f9aa4;
    do {
        if (*piVar1 != 0) {
            return iVar2 + 1;
        }
        piVar1 = piVar1 + 8;
        iVar2 = iVar2 + 1;
    } while ((int)piVar1 < 0x5f9b64);
    return 0;
}
