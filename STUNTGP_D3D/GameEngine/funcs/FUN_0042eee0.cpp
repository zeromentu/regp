#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;

// Extern globals used by this function
extern int DAT_0062449c;
extern int DAT_006244a0;
extern int DAT_0062447c;
extern int DAT_00624494;
extern int DAT_0058d810;

// FUNCTION: STUNTGP_D3D 0x42eee0
void FUN_0042eee0(void)
{
    DAT_0062449c = *(undefined4 *)(DAT_0058d810 + 0xfc);
    DAT_006244a0 = *(undefined4 *)(DAT_0058d810 + 0x100);
    DAT_0062447c = *(int *)(DAT_0058d810 + 0x70) + 0x148 + DAT_0058d810;
    DAT_00624494 = *(int *)(DAT_0058d810 + 100) + 0x148 + DAT_0058d810;
    return;
}
