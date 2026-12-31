#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_0062d59c[];
extern int DAT_0062d598[];

// FUNCTION: STUNTGP_D3D 0x0045ecc0
void __fastcall FUN_0045ecc0(int param_1, unsigned int param_2, unsigned int param_3)
{
    DAT_0062d59c[param_1 * 0x77] = (int)param_3;
    DAT_0062d598[param_1 * 0x77] = (int)param_2;
    return;
}
