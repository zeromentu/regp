#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_005da2e8;

// FUNCTION: STUNTGP_D3D 0x436fc0
int FUN_00436fc0(int param_1, int param_2)
{
    return (int)*(char *)((int)&DAT_005da2e8 + param_1 * 0x18 + param_2);
}
