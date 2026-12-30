#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// Extern global used by this function
extern int DAT_00605cc8;

// FUNCTION: STUNTGP_D3D 0x441170
undefined4 FUN_00441170(int param_1)
{
    return (&DAT_00605cc8)[param_1];
}
