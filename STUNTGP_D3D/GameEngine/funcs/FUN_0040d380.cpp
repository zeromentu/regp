#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void __fastcall FUN_0040d280(int param_1);

// FUNCTION: STUNTGP_D3D 0x40d380
void __fastcall FUN_0040d380(int param_1)
{
    FUN_0040d280(param_1);
    *(int *)(param_1 + 0x2304) = 1;
    *(int *)0x60f020 = 4;
    return;
}
