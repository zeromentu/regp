#include "../Game.h"
#include "funcs.h"

// Extern globals used by this function
extern int DAT_00498248;

// Protótipos de funções chamadas que não estão em funcs.h
void __cdecl FUN_00442b60(void);

// FUNCTION: STUNTGP_D3D 0x442be0
void FUN_00442be0(void)
{
    int *piVar1;

    piVar1 = &DAT_00498248;
    do {
        if (*piVar1 == 1) {
            FUN_00442b60();
        }
        piVar1 = piVar1 + 0x1d3;
    } while ((int)piVar1 < 0x499f78);

}
