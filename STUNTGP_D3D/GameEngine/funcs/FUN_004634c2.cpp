#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_00468436(unsigned int, unsigned int, unsigned char *);

// FUNCTION: STUNTGP_D3D 0x004634c2
void FUN_004634c2(unsigned int param_1, unsigned int param_2, unsigned char param_3)
{
    FUN_00468436(param_1, param_2, &param_3);
    return;
}
