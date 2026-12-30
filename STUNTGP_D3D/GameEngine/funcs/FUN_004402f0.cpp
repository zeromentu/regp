#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// Extern globals used by this function
extern int DAT_004798bc;

// FUNCTION: STUNTGP_D3D 0x4402f0
void FUN_004402f0(undefined4 param_1)
{
    DAT_004798bc = param_1;
    return;
}
