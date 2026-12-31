#include "../Game.h"
#include "funcs.h"

extern unsigned char DAT_00636980;
extern unsigned int DAT_00636860;
extern unsigned int DAT_0063687c;
extern unsigned int DAT_00636a84;
extern unsigned int DAT_00636870;
extern unsigned int DAT_00636874;
extern unsigned int DAT_00636878;

// FUNCTION: STUNTGP_D3D 0x0046ca39
void FUN_0046ca39(void)
{
    unsigned char *puVar2 = &DAT_00636980;
    int iVar1 = 0x40;
    while (iVar1 != 0) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
        iVar1 = iVar1 - 1;
    }
    *puVar2 = 0;
    DAT_00636860 = 0;
    DAT_0063687c = 0;
    DAT_00636a84 = 0;
    DAT_00636870 = 0;
    DAT_00636874 = 0;
    DAT_00636878 = 0;
    return;
}
