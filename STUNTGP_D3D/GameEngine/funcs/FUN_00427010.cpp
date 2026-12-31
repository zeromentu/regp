#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x427010
void __fastcall FUN_00427010(int param_1)
{
    *(unsigned int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 0x80U & 0x1fff;
    return;
}
