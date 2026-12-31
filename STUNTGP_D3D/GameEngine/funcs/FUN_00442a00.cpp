#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void __cdecl FUN_004428a0(void);

// FUNCTION: STUNTGP_D3D 0x442a00
void FUN_00442a00(void)
{
    if ((*(int *)(PTR_DAT_004722d0 + 0x1e8) == 1) &&
        (*(int *)(PTR_DAT_004722d0 + 0x20c) != 0x3f800000)) {
        FUN_004428a0();
        return;
    }
    return;
}
