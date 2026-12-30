#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_006243c4;
extern int DAT_006243cc;
extern int _DAT_006243d4;
extern int DAT_006243dc;
extern int DAT_006243c0;
extern int DAT_006243c8;
extern int DAT_006243d0;
extern int DAT_006243d8;
extern int DAT_0061c5fc;
extern int DAT_0061c600;
extern int DAT_0061c5f4;
extern int DAT_0061c5f8;

// FUNCTION: STUNTGP_D3D 0x42b200
int FUN_0042b200(void)
{
    DAT_006243c4 = (DAT_006243c0 - DAT_0061c5fc) / 0x14;
    DAT_006243cc = (DAT_006243c8 - DAT_0061c600) / 0x14;
    _DAT_006243d4 = (DAT_006243d0 - DAT_0061c5f4) / 0x14;
    DAT_006243dc = (DAT_006243d8 - DAT_0061c5f8) / 0x14;
    return (DAT_006243d8 - DAT_0061c5f8) * 0x66666667;
}
