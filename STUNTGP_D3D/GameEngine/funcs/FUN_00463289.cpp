#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x463289
unsigned int FUN_00463289(void)
{
    int v = *(int *)0x4959c0 * 0x343fd + 0x269ec3;
    *(int *)0x4959c0 = v;
    return v >> 0x10 & 0x7fff;
}
