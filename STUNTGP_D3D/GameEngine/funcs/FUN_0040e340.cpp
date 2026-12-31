#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x40e340
void FUN_0040e340(void)
{
    int *p = (int *)0x49c1c8;
    do {
        *p = 0x3f800000;
        p = (int *)((char *)p + 0x7724);
    } while ((int)p < 0x4c8ca0);
    return;
}
