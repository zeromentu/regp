#include "../Game.h"
#include "funcs.h"

typedef unsigned char undefined1;

// Local prototype for MSVC library function
undefined1 __ftol(void);

// FUNCTION: STUNTGP_D3D 0x43b470
void FUN_0043b470(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
    undefined1 uVar1;

    uVar1 = __ftol();
    *param_1 = uVar1;
    uVar1 = __ftol();
    *param_2 = uVar1;
    uVar1 = __ftol();
    *param_3 = uVar1;
    return;
}
