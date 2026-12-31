#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_00612d00;
extern int DAT_00612d04;

// Protótipos de funções chamadas que não estão em funcs.h
int __cdecl FUN_00434820(void);

// FUNCTION: STUNTGP_D3D 0x442100
void FUN_00442100(void)
{
    DAT_00612d00 = FUN_00434820();
    DAT_00612d04 = FUN_00434820();
    return;
}
