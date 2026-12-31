#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x00458860
void __fastcall FUN_00458860(int param_1)
{
    *(unsigned int *)(param_1 + 0x1ec) = 0;
    *(unsigned int *)(param_1 + 0x1e8) = 0;
    *(unsigned int *)(param_1 + 0x1f0) = 0;
    return;
}
