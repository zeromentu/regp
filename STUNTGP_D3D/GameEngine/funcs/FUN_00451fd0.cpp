#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void __fastcall FUN_00438230(unsigned int, int, unsigned int, int);

// FUNCTION: STUNTGP_D3D 0x00451fd0
void FUN_00451fd0(unsigned int param_1, unsigned int param_2, float param_3)
{
    FUN_00438230(param_1, param_2, (unsigned int)(param_3 * 8.0f), 2);
    return;
}
