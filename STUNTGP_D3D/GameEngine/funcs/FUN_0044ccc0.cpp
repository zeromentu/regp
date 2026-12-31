#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern unsigned int DAT_005f92d8;
extern unsigned int DAT_005f92dc;
extern unsigned int DAT_005e047c;

// FUNCTION: STUNTGP_D3D 0x0044ccc0
void FUN_0044ccc0(void)
{
    unsigned int *puVar2 = (unsigned int *)&DAT_005f92dc;
    unsigned int *puVar3 = (unsigned int *)((char *)&DAT_005e047c + DAT_005f92d8 * 0x58);
    int iVar1 = 0x58;
    while (iVar1 != 0) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
        iVar1 = iVar1 - 1;
    }
    return;
}
