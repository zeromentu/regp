#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void __fastcall FUN_0040d200(int param_1);
void __fastcall FUN_0040d280(int param_1);
void __fastcall FUN_0040d300(int param_1);
void __fastcall FUN_0040d380(int param_1);

// FUNCTION: STUNTGP_D3D 0x404310
void __fastcall FUN_00404310(int param_1)
{
    int uVar1 = *(int *)0x60f020;
    if (*(int *)0x576be0 != 0) {
        uVar1 = 1;
    }
    switch (uVar1) {
    case 1:
        FUN_0040d280(param_1);
        return;
    case 2:
        FUN_0040d200(param_1);
        return;
    case 3:
        FUN_0040d300(param_1);
        return;
    case 4:
        FUN_0040d380(param_1);
        return;
    default:
        return;
    }
}
