#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_005e39d8;

// FUNCTION: STUNTGP_D3D 0x45c670
void FUN_0045c670(int param_1)
{
    int iVar1;

    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
        DAT_005e39d8 = 3;
        return;
    }
    if ((iVar1 == 1) || (iVar1 != 2)) {
        DAT_005e39d8 = 5;
        return;
    }
    DAT_005e39d8 = 9;
    return;
}
