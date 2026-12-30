#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_004d5bb8;
extern int DAT_00570ac4;
extern int DAT_004d5cb8;
extern int DAT_00570ac0;

// FUNCTION: STUNTGP_D3D 0x41a330
void FUN_0041a330(void)
{
    *(float *)(DAT_004d5bb8 + 0x1cf4) =
        (float)((int)*(char *)(DAT_00570ac4 + 0x22) - (int)*(char *)(DAT_004d5cb8 + 0x22)) *
        *(float *)(DAT_00570ac0 + 8) + (float)(int)*(char *)(DAT_004d5cb8 + 0x22);
    return;
}
