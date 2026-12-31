#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x40e360
void __fastcall FUN_0040e360(int param_1)
{
    *(unsigned int *)(param_1 + 0x2270) = *(unsigned int *)(param_1 + 0xf78);
    *(unsigned int *)(param_1 + 0x2570) = *(unsigned int *)(param_1 + 0x2574);
    return;
}
