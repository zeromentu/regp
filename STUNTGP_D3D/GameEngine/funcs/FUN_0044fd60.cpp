#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int *DAT_006227cc;
extern int DAT_0061c7cc;
extern int DAT_006227d0;

// FUNCTION: STUNTGP_D3D 0x44fd60
void FUN_0044fd60(void)
{
    DAT_006227cc = &DAT_0061c7cc;
    DAT_006227d0 = 0;
    return;
}
