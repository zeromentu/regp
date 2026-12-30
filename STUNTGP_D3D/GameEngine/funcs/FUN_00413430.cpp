#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// Extern globals used by this function
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x413430
void FUN_00413430(int param_1)
{
    int iVar1;

    iVar1 = DAT_004d5bb8 + param_1 * 0x98;
    *(undefined4 *)(iVar1 + 0x1fe4) = 0;
    *(undefined4 *)(iVar1 + 0x1fe0) = 0;
    return;
}
