#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void __fastcall FUN_4028d0(int param_1);
void __stdcall FUN_00403310(float param_1);

// FUNCTION: STUNTGP_D3D 0x40d300
void __fastcall FUN_0040d300(int param_1)
{
    *(int *)(param_1 + 0x22ec) = 0x41a00000;
    *(int *)(param_1 + 0x22f0) = 0;
    *(int *)(param_1 + 0x22f4) = 0;
    *(int *)(param_1 + 0x22fc) = 0x44bb8000;
    *(int *)(param_1 + 0x2300) = 0x3e000000;
    *(int *)(param_1 + 0x22dc) = 0;
    *(int *)(param_1 + 0x22e0) = 0x43160000;
    *(int *)(param_1 + 0x22e4) = 0;
    *(int *)(param_1 + 0x22c8) = 5;
    *(int *)(param_1 + 0x2304) = 0;
    FUN_4028d0(5);
    {
        int bits = 0x4005c28f;
        FUN_00403310(*(float *)&bits);
    }
    FUN_402ab0(0x4005c28f);
    *(int *)0x60f020 = 3;
    return;
}
