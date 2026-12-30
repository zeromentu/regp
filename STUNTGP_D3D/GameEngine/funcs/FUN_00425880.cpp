#include "../Game.h"
#include "funcs.h"

typedef unsigned char undefined1;

// Extern globals used by this function
extern unsigned char DAT_00577660;

// FUNCTION: STUNTGP_D3D 0x425880
void FUN_00425880(void)
{
    int iVar1;
    undefined1 *puVar2;

    puVar2 = (undefined1 *)&DAT_00577660;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
    }
    return;
}
