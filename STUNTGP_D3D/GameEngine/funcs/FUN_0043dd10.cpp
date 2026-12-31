#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x43dd10
void __fastcall FUN_0043dd10(unsigned int param_1)
{
    *(unsigned int *)0x5ff4b8 = param_1 >> 0x10 & 0xff | (param_1 & 0xff) << 0x10 | param_1 & 0xff00;
    return;
}
