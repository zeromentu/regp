#include "../Game.h"
#include "funcs.h"

typedef unsigned int undefined4;

// Prototype for callee (pronta at 73.68%)
void FUN_0044ed40(void);

// FUNCTION: STUNTGP_D3D 0x426c70
void __fastcall FUN_00426c70(int param_1, int param_2)
{
    int iVar1;

    iVar1 = *(int *)(param_2 + 8);
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(&DAT_0048a5d8 + *(int *)(param_1 + 0x38) * 4);
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0x41800000;
    FUN_0044ed40();
    return;
}
