#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_0062d594[];

// FUNCTION: STUNTGP_D3D 0x0045ecf0
void __fastcall FUN_0045ecf0(int param_1, unsigned int param_2)
{
    DAT_0062d594[param_1 * 0x77] = (int)param_2;
    return;
}
