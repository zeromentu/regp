#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_004d5bb8;
extern int DAT_00570ac4;

// FUNCTION: STUNTGP_D3D 0x41a780
void FUN_0041a780(void)
{
    *(float *)(DAT_004d5bb8 + 0x1cf4) = (float)(int)*(char *)(DAT_00570ac4 + 0x22);
    return;
}
