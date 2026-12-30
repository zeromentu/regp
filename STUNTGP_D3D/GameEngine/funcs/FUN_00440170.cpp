#include "../Game.h"
#include "funcs.h"

// GLOBAL: STUNTGP_D3D 0x5ff8bc
int DAT_005ff8bc;

// FUNCTION: STUNTGP_D3D 0x440170
int FUN_00440170(void)
{
    int iVar1;

    iVar1 = DAT_005ff8bc;
    DAT_005ff8bc = 0;
    return iVar1;
}
