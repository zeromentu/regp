#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x0044f150
void __fastcall FUN_0044f150(int param_1, float param_2, float param_3, float param_4)
{
    *(float *)(param_1 + 0x30) = param_2 + *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 0x34) = param_3 + *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x38) = param_4 + *(float *)(param_1 + 0x38);
    return;
}
