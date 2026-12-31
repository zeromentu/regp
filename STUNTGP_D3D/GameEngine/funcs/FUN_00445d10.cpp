#include "../Game.h"
#include "funcs.h"

// FUNCTION: STUNTGP_D3D 0x445d10
void FUN_00445d10(void)
{
    void *puVar1;
    int iVar4;
    void **ppuVar3;
    int iVar2;

    iVar4 = 0;
    iVar2 = 0;
    ppuVar3 = (void **)0x46e780;
    do {
        puVar1 = ppuVar3[1];
        iVar4 = iVar4 + 1;
        *(void **)(0x60f350 + iVar2) = *ppuVar3;
        *(void **)(0x60f354 + iVar2) = puVar1;
        iVar2 = iVar4 * 8;
        ppuVar3 = (void **)0x46e780 + iVar4 * 2;
    } while (((void **)0x46e780)[iVar4 * 2] != (void *)0);
    *(void **)(0x60f350 + iVar4 * 8) = ((void **)0x46e780)[iVar4 * 2];
    *(void **)(0x60f354 + iVar4 * 8) = ((void **)0x46e784)[iVar4 * 2];
    return;
}
