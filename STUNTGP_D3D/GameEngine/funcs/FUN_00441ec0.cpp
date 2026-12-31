#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_00612cfc;
extern int DAT_00612d00;
extern int DAT_00612d08;
extern int DAT_00612d04;

// FUNCTION: STUNTGP_D3D 0x441ec0
void FUN_00441ec0(void)
{
    DAT_00612cfc = DAT_00612cfc + 1;
    DAT_00612d00 = DAT_00612d00 + DAT_00612d08;
    if ((DAT_00612d00 < 0x10000000) && (0x80000000 < DAT_00612d04)) {
        DAT_00612d00 = DAT_00612d04;
    }
    return;
}
