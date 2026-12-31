#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
unsigned int FUN_00463041(unsigned int, unsigned int);

// FUNCTION: STUNTGP_D3D 0x00463076
void FUN_00463076(unsigned int param_1, unsigned int param_2)
{
    FUN_00463041(param_1, param_2 & 0xfff7ffff);
    return;
}
