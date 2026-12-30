#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_00624484;
extern int *DAT_00624488;
extern int DAT_0058d810;

// FUNCTION: STUNTGP_D3D 0x42ef50
void FUN_0042ef50(void)
{
    DAT_00624484 = *(int *)(DAT_0058d810 + 0x60) + 0x148 + DAT_0058d810;
    DAT_00624488 = (int *)(*(int *)(DAT_0058d810 + 0x5c) + 0x148 + DAT_0058d810);
    return;
}
