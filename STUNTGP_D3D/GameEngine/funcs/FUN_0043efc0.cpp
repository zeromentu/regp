#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x43efc0
int FUN_0043efc0(void)
{
    int v = *(int *)0x5ff3ec * 100;
    return 0x5f < (int)(v + (v >> 0x1f & 0xffffU)) >> 0x10;
}
