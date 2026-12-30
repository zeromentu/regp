#include "../Game.h"
#include "funcs.h"

// GLOBAL: STUNTGP_D3D 0x5775d0
int DAT_005775d0[0x20];

// FUNCTION: STUNTGP_D3D 0x425ae0
void FUN_00425ae0(void)
{
    int iVar1;
    int *puVar2;

    puVar2 = DAT_005775d0;
    for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
    }
    DAT_005775d0[0] = 0x461c4000;
    DAT_005775d0[8] = 0xc61c4000;
    DAT_005775d0[16] = 0x461c4000;
    DAT_005775d0[24] = 0xc61c4000;
    DAT_005775d0[1] = 0x461c4000;
    DAT_005775d0[9] = 0x461c4000;
    DAT_005775d0[17] = 0xc61c4000;
    DAT_005775d0[25] = 0xc61c4000;
    return;
}
