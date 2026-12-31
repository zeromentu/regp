#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern unsigned int DAT_005f9c04;
extern unsigned int DAT_005f9c08;

// FUNCTION: STUNTGP_D3D 0x00459a00
unsigned int __fastcall FUN_00459a00(int param_1)
{
    if (param_1 == 2) {
        return DAT_005f9c04;
    }
    return ~-(unsigned int)(param_1 != 1) & DAT_005f9c08;
}
