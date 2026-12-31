#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x43d4c0
void __fastcall FUN_0043d4c0(int param_1)
{
    *(int *)0x5ff320 = *(int *)0x5ff320 - *(int *)(param_1 + -4);
    ((int *)0x5ff2e0)[*(int *)0x5ff2d8] = param_1 + -8;
    *(int *)0x5ff2d8 = *(int *)0x5ff2d8 + 1;
    *(int *)0x5ff2dc = *(int *)0x5ff2dc + -1;
    return;
}
