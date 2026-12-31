#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x427040
void __fastcall FUN_00427040(int param_1, int param_2)
{
    *(unsigned int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - param_2 & 0x1fff;
    return;
}
