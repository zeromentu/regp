#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x408d80
void FUN_00408d80(void)
{
    int iVar1 = (int)g_4d5bb8;
    if (*(float *)(iVar1 + 0x257c) != 0.0) {
        *(int *)(iVar1 + 0x2580) = *(int *)(iVar1 + 0x2580) + -1;
        *(unsigned int *)(iVar1 + 0x257c) = 0;
    }
    return;
}
