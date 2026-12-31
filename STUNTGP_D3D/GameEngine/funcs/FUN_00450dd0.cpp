#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern unsigned int DAT_0048680c;
extern unsigned int DAT_00486840;
extern int DAT_005f92e4;
extern int DAT_005e38f8;

// FUNCTION: STUNTGP_D3D 0x00450dd0
void FUN_00450dd0(void)
{
    DAT_0048680c = (1 < DAT_005f92e4) + 0x9c;
    DAT_00486840 = ((0 < DAT_005e38f8) - 1 & 0xfffffffc) + 2;
    return;
}
