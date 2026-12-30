#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_006244dc;
extern int DAT_006244cc;
extern int DAT_006244d8;
extern int DAT_006244c8;
extern int DAT_006244e4;
extern int DAT_006244d4;
extern int _DAT_006244e0;
extern int DAT_006244d0;

// FUNCTION: STUNTGP_D3D 0x427240
void FUN_00427240(void)
{
    DAT_006244dc = DAT_006244cc;
    DAT_006244d8 = DAT_006244c8;
    DAT_006244e4 = DAT_006244d4;
    _DAT_006244e0 = DAT_006244d0;
    return;
}
