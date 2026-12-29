#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void __fastcall FUN_4028d0(int param_1);
void __stdcall FUN_00403310(float param_1);

// FUNCTION: STUNTGP_D3D 0x40d200
void __fastcall FUN_0040d200(void)
{
    *(int *)0x60f020 = 2;
    return;
}
