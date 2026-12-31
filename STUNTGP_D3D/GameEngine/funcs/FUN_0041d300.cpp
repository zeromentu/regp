#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x41d300
void FUN_0041d300(void)
{
    int iVar1;
    int iVar2;
    unsigned int *puVar3;

    iVar1 = (int)g_4d5bb8;
    puVar3 = (unsigned int *)(iVar1 + 0x23dc);
    for (iVar2 = 0x18; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0xffffffff;
        puVar3 = puVar3 + 1;
    }
    *(unsigned int *)(iVar1 + 0x23c4) = 0xffffffff;
    *(unsigned int *)(iVar1 + 0x23c8) = 0xffffffff;
    *(unsigned int *)(iVar1 + 0x23cc) = 0xffffffff;
    *(unsigned int *)(iVar1 + 0x23d0) = 0;
    *(unsigned int *)(iVar1 + 0x23d4) = 0x34bc0;
    *(unsigned int *)(iVar1 + 0x23d8) = 0;
    *(unsigned int *)(iVar1 + 0x26a8) = 0;
    *(unsigned int *)(iVar1 + 0x23a4) = 0;
    *(unsigned int *)(iVar1 + 0x23bc) = 0xffffffff;
    *(unsigned int *)(iVar1 + 0x23a8) = 0xfffffffe;
    *(unsigned int *)(iVar1 + 0x23ac) = 0xffffffff;
    *(unsigned int *)(iVar1 + 0x23b8) = 0xbf800000;
    *(unsigned int *)(iVar1 + 0x24a4) = 0;
    *(unsigned int *)(iVar1 + 0x24a8) = 0;
    *(unsigned int *)(iVar1 + 0x7678) = 0;
    *(unsigned int *)(iVar1 + 0x24e0) = 0;
    *(unsigned int *)(iVar1 + 0x24e4) = 0;
    return;
}
