#include "../Game.h"
#include "funcs.h"
typedef unsigned char undefined;
typedef unsigned int undefined4;

// Extern globals used by this function
extern unsigned int DAT_005ff2e0;
extern unsigned char DAT_005fd258;
extern int DAT_005ff2d8;
extern int DAT_005ff2dc;

// FUNCTION: STUNTGP_D3D 0x43d430
void FUN_0043d430(void)
{
    undefined *puVar1;
    undefined4 *puVar2;

    puVar2 = &DAT_005ff2e0;
    puVar1 = &DAT_005fd258;
    do {
        *puVar2 = (undefined4)puVar1;
        puVar1 = puVar1 + 0x208;
        puVar2 = puVar2 + 1;
    } while ((int)puVar1 < 0x5ff2d8);
    DAT_005ff2d8 = 0x10;
    DAT_005ff2dc = 0;
    return;
}
