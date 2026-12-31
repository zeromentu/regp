#include "../Game.h"
#include "funcs.h"

// Forward declarations for callees
unsigned int FUN_00463289(void);

// Extern globals used by this function
extern unsigned int DAT_005e39d4;
extern unsigned int DAT_005e396c;
extern int DAT_005e3968;

// FUNCTION: STUNTGP_D3D 0x0044d4a0
void FUN_0044d4a0(void)
{
    unsigned int uVar1 = FUN_00463289();
    DAT_005e39d4 = (&DAT_005e396c)[(int)((__int64)(unsigned __int64)(uVar1 & 0xff) % (__int64)DAT_005e3968)];
    return;
}
