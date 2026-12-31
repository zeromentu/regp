#include "../Game.h"
#include "funcs.h"

void __fastcall FUN_00442c10(unsigned int *param_1);

// FUNCTION: STUNTGP_D3D 0x442c30
void FUN_00442c30(void)
{
    int iVar1 = 4;
    unsigned int *p = (unsigned int *)0x4986f4;
    do {
        FUN_00442c10(p);
        p = (unsigned int *)((char *)p + 0x74c);
        iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    return;
}
