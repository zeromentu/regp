#include "../Game.h"
#include "funcs.h"

typedef unsigned char byte;
typedef unsigned int undefined4;

// Extern globals used by this function
extern int DAT_00570ac4;
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x41a8d0
void FUN_0041a8d0(void)
{
    if ((*(byte *)(DAT_00570ac4 + 0x24) & 2) == 0) {
        *(undefined4 *)(DAT_004d5bb8 + 0x2250) = 0;
        return;
    }
    *(undefined4 *)(DAT_004d5bb8 + 0x2250) = 1;
    return;
}
