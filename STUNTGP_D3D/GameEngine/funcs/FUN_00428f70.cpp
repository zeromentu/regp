#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x428f70
void __fastcall FUN_00428f70(unsigned int param_1)
{
    if (*(unsigned int *)0x57b314 <= param_1) {
        param_1 = *(unsigned int *)0x57b314 - 1;
    }
    *(int **)0x57b310 = (int *)(0x577bd0 + param_1 * 0x1ba0);
    return;
}
