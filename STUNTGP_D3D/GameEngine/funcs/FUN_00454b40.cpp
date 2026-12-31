#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x00454b40
void __fastcall FUN_00454b40(int param_1, int param_2, int param_3)
{
    *(int *)(param_1 + 0x1c) = param_2;
    *(int *)(param_1 + 0x20) = param_3;
    *(float *)(param_1 + 0x24) = (float)param_2;
    *(float *)(param_1 + 0x28) = (float)param_3;
    *(float *)(param_1 + 0x2c) = (float)param_2;
    *(float *)(param_1 + 0x30) = (float)param_3;
    return;
}
