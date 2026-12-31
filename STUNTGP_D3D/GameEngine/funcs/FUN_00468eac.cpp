#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
void FUN_0046c43f(int, unsigned int);

// FUNCTION: STUNTGP_D3D 0x00468eac
void FUN_00468eac(int param_1, unsigned int param_2)
{
    if (param_1 != -1) {
        FUN_0046c43f(param_1, param_2);
    }
    return;
}
