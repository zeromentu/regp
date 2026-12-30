#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_00624470;
extern int DAT_0062446c;
extern int DAT_00624468;
extern int DAT_00624464;
extern int DAT_0058d810;

// FUNCTION: STUNTGP_D3D 0x42ed30
void FUN_0042ed30(void)
{
    DAT_00624470 = *(int *)(DAT_0058d810 + 0x88) + 0x148 + DAT_0058d810;
    DAT_0062446c = *(int *)(DAT_0058d810 + 0x7c) + 0x148 + DAT_0058d810;
    DAT_00624468 = *(int *)(DAT_0058d810 + 0x84) + 0x148 + DAT_0058d810;
    DAT_00624464 = *(int *)(DAT_0058d810 + 0x80) + 0x148 + DAT_0058d810;
    return;
}
