#include "../Game.h"
#include "funcs.h"

// Extern global used by this function
extern int DAT_00576b80;

// FUNCTION: STUNTGP_D3D 0x4291d0
void __fastcall FUN_004291d0(int param_1, float param_2)
{
    *(float *)(param_1 + 0x14) = (float)DAT_00576b80 * param_2 * 0.0015625f;
    return;
}
