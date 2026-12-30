#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// Extern globals used by this function
extern int DAT_004d5bb8;
extern int DAT_00570ac4;

// FUNCTION: STUNTGP_D3D 0x41a9e0
void FUN_0041a9e0(void)
{
    byte bVar1;
    int iVar2;

    iVar2 = DAT_004d5bb8;
    bVar1 = *(byte *)(DAT_00570ac4 + 0x25);
    if (bVar1 != 0) {
        if ((bVar1 & 0x80) != 0) {
            *(float *)(DAT_004d5bb8 + 0x2364) = (float)(bVar1 & 0x7f);
            *(undefined4 *)(iVar2 + 0x2368) = 0x10;
            return;
        }
        *(float *)(DAT_004d5bb8 + 0x2360) = (float)bVar1;
        if ((float)bVar1 != 0.0f) {
            *(undefined4 *)(iVar2 + 0x236c) = 0x10;
        }
    }
    return;
}
