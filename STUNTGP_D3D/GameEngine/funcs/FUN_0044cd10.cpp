#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees (1-arg variant used by this function)
unsigned int __fastcall FUN_00437d60(unsigned int);
unsigned int __fastcall FUN_00437d20(unsigned int);

// FUNCTION: STUNTGP_D3D 0x0044cd10
void FUN_0044cd10(unsigned int param_1, unsigned int param_2, unsigned int param_3, unsigned int param_4)
{
    FUN_00437d60(param_1);
    FUN_00437d60(param_2);
    FUN_00437d20(param_3);
    FUN_00437d20(param_4);
    return;
}
