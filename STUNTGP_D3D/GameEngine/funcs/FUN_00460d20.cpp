#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern unsigned int DAT_004897a0;
extern unsigned int DAT_004897a4;

// FUNCTION: STUNTGP_D3D 0x00460d20
void __fastcall FUN_00460d20(unsigned int param_1)
{
    DAT_004897a0 = param_1;
    DAT_004897a4 = param_1 * param_1;
    return;
}
