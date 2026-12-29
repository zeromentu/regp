#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void FUN_44f4c0(void);

// FUNCTION: STUNTGP_D3D 0x403310
void __stdcall FUN_00403310(float param_1)
{
    void *p = g_4722d0;
    *(float *)((char *)p + 0xb0) = param_1;
    *(int *)((char *)p + 0xbc) = 0x3faa9fbe;
    *(int *)((char *)p + 0xc0) = 0x3f800000;
    FUN_44f4c0();
}