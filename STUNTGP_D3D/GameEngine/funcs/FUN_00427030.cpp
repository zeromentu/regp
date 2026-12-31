#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x427030
void __fastcall FUN_00427030(int param_1, int param_2)
{
    *(unsigned int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - param_2 & 0x1fff;
    return;
}
