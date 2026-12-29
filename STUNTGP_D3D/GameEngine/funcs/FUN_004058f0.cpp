#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void __fastcall FUN_405880(int param_1);

// FUNCTION: STUNTGP_D3D 0x4058f0
void FUN_004058f0(void)
{
    int iVar1;
    char *puVar2;
    int *piVar3;

    piVar3 = &g_60f048[0];
    puVar2 = (char *)&g_49c89c[0];
    do {
        if (*(int *)puVar2 == 1) {
            iVar1 = *piVar3;
            *(int *)puVar2 = 300;
            if (iVar1 == 1) {
                *(int *)(puVar2 - 0x64) = 0;
            }
            else {
                *(float *)(puVar2 - 0xB18) = (float)iVar1;
                *(float *)(puVar2 - 0xB14) = (float)piVar3[1];
                *(int *)(puVar2 - 0x64) = 1;
                FUN_405880((int)puVar2);
            }
        }
        piVar3 = piVar3 + 0x19;
        puVar2 = puVar2 + 0x1dc9;
    } while ((int)piVar3 < 0x60f2a0);
    return;
}
