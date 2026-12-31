#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x40e380
void __fastcall FUN_0040e380(int param_1)
{
    *(unsigned int *)(param_1 + 0x2568) = 0;
    *(unsigned int *)(param_1 + 0x2570) = *(unsigned int *)(param_1 + 0x2574);
    return;
}
