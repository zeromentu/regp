#include "../Game.h"
#include "funcs.h"

// Extern global used by this function
extern int DAT_005ff8c0;

// FUNCTION: STUNTGP_D3D 0x440910
void FUN_00440910(void)
{
    DAT_005ff8c0 = DAT_005ff8c0 + -1;
    return;
}
