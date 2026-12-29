#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
int *FUN_00428800(void);
void FUN_00401f00(void);
void FUN_44f4c0(void);
__declspec(noreturn) void FUN_4025d0(void);

// GLOBALS: endereços globais acedidos diretamente nesta função
extern int *g_4982f4;       // 0x004982f4 (guarda ponteiro)
extern int g_498420;        // 0x00498420
extern int g_498424;        // 0x00498424
extern int g_498428;        // 0x00498428
extern int g_49842c;        // 0x0049842c

// Stub para FUN_00428800 (pendente) - retorna NULL temporariamente
int *FUN_00428800(void)
{
    return (int *)0;
}

// FUNCTION: STUNTGP_D3D 0x402420
void FUN_00402420(void)
{
    void *puVar1;
    int *var2;

    FUN_00401f00();
    g_4722d0 = (void *)g_498248;
    g_498420 = 0;
    g_498424 = 0;
    g_498428 = 0;
    g_49842c = 0;
    g_498248[0] = 1;
    g_4982f4 = (int *)&g_49a1f8;
    puVar1 = FUN_00428800();
    var2 = (int *)g_4722d0;
    var2[0x1a8 / 4] = (int)puVar1;
    var2[0xb0 / 4] = 0x404ccccd;
    var2[0xb4 / 4] = 0x3f800000;
    var2[0xb8 / 4] = 0x43000000;
    var2[0x198 / 4] = 0x42c80000;
    var2[0x19c / 4] = 0x48c35000;
    var2[0xbc / 4] = 0x3faa9fbe;
    var2[0xc0 / 4] = 0x3f800000;
    var2[8 / 4] = 0;
    var2[0xc / 4] = 0;
    var2[0x10 / 4] = 0;
    var2[0x28 / 4] = 0;
    var2[0x2c / 4] = 0;
    var2[0x30 / 4] = 0x447a0000;
    var2[0x38 / 4] = 0;
    var2[0x3c / 4] = 0x3f800000;
    var2[0x40 / 4] = 0;
    var2[0x18 / 4] = 0x3f800000;
    var2[0x1c / 4] = 0x3f800000;
    var2[0x20 / 4] = 0x3f800000;
    var2[0x1ac / 4] = 0;
    var2[0x1b0 / 4] = 0x3f800000;
    var2[0x1b4 / 4] = 0;

    FUN_44f4c0();

    var2 = (int *)g_4722d0;
    var2[4 / 4] = 1;
    var2[0xe8 / 4] = 0x1000000;
    var2[0xec / 4] = 0;
    var2[0xf0 / 4] = 0;
    var2[0x78 / 4] = 0;
    var2[0x1a0 / 4] = 0x3f800000;

    FUN_4023d0();
    FUN_4023f0();

    g_499f88 = 0;
    g_499f8c = 0;
    var2 = (int *)g_4722d0;
    var2[0x1cc / 4] = (int)&g_4722d8;
    var2[0x1d0 / 4] = 10;
    var2[0x1d4 / 4] = 1;
    var2[0x1bc / 4] = 0;
    var2[0x1c0 / 4] = 0;
    var2[0x1c4 / 4] = 0;
    var2[0x1c8 / 4] = 0;

    FUN_4025d0();
}

// Stub para FUN_4025d0 (em trabalho por Kilo) — tail-call inline asm
__declspec(noreturn) void FUN_4025d0(void)
{
    for (;;);
}
