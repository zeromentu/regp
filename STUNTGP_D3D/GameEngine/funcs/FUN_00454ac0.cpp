#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_00438710(unsigned int, unsigned int, unsigned int, unsigned int);

// FUNCTION: STUNTGP_D3D 0x00454ac0
void FUN_00454ac0(unsigned int param_1, unsigned int param_2)
{
    FUN_00438710(param_1, param_2, 0x3f800000, 0x103);
    return;
}
