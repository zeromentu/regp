#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x4192d0
void FUN_004192d0(void)
{
    *(unsigned int *)0x474670 = 0xffffffff;
    *(int *)0x4d5c9c = 0;
    *(int *)0x4d5ca0 = 0;
    return;
}
