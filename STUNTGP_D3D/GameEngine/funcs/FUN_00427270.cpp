#include "../Game.h"
#include "funcs.h"

void FUN_00427240(void);

// FUNCTION: STUNTGP_D3D 0x427270
void FUN_00427270(void)
{
    short *psVar1;
    short sVar2;

    *(short *)0x6244d4 = *(short *)0x61c50c + 0x60000;
    FUN_00427240();
    sVar2 = 0;
    psVar1 = (short *)0x6244a8;
    do {
        *psVar1 = sVar2;
        psVar1 = psVar1 + 1;
        sVar2 = sVar2 + 1;
    } while ((int)psVar1 < 0x6244c8);

}
