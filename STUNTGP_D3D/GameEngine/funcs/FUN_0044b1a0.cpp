#include "../Game.h"
#include "funcs.h"

unsigned int FUN_00462f9e(int param_1);

// FUNCTION: STUNTGP_D3D 0x44b1a0
void FUN_0044b1a0(void)
{
    if (*(int *)0x61b878 != 0) {
        FUN_00462f9e(*(int *)0x61b878);
        *(int *)0x61b878 = 0;
        *(unsigned char *)0x61b858 = 0;
        *(unsigned int *)0x61b87c = 0;
    }
    return;
}
