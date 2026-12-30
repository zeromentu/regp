#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// Extern globals used by this function
extern undefined4 *DAT_005df194;
extern undefined4 *DAT_005df2d4;

// FUNCTION: STUNTGP_D3D 0x438590
void __fastcall FUN_00438590(int param_1,int param_2,undefined4 *param_3)
{
    undefined4 *puVar1;

    param_2 = param_2 + param_1 * 4;
    puVar1 = (undefined4 *)(&DAT_005df194)[param_2];
    *param_3 = 0;
    if (puVar1 == (undefined4 *)0x0) {
        (&DAT_005df194)[param_2] = param_3;
        (&DAT_005df2d4)[param_2] = param_3;
        return;
    }
    *puVar1 = (undefined4)param_3;
    (&DAT_005df194)[param_2] = param_3;
    return;
}
