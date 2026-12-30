#include "../Game.h"
#include "funcs.h"

// GLOBAL: STUNTGP_D3D 0x498248
extern int DAT_00498248;

// FUNCTION: STUNTGP_D3D 0x442c50
int * __fastcall FUN_00442c50(int param_1)
{
    int *piVar1;
    unsigned int uVar2;

    piVar1 = &DAT_00498248;
    uVar2 = 0;
    while (*piVar1 != 1 || piVar1[0x2b] != param_1) {
        piVar1 = piVar1 + 0x1d3;
        uVar2 = uVar2 + 1;
        if (3 < uVar2) {
            return 0;
        }
    }
    return piVar1 + 299;
}
