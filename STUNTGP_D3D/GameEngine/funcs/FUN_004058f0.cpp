#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void __fastcall FUN_405880(int param_1);

// FUNCTION: STUNTGP_D3D 0x4058f0
void FUN_004058f0(void)
{
    int iVar1;
    int *puVar2;
    int *piVar3;

    piVar3 = &g_60f048[0];
    puVar2 = &g_49c89c[0];
    do {
        if (puVar2[-0x2bf] == 1) {
            iVar1 = *piVar3;
            *puVar2 = 300;
            if (iVar1 == 1) {
                puVar2[-0x19] = 0;
            }
            else {
                *(float *)(puVar2 - 0x2c6) = (float)iVar1;
                *(float *)(puVar2 - 0x2c5) = (float)piVar3[1];
                puVar2[-0x19] = 1;
                FUN_405880((int)(puVar2 - 0x9a9));
            }
        }
        piVar3 = piVar3 + 0x19;
        puVar2 = puVar2 + 0x1dc9;
    } while ((int)piVar3 < (int)&g_60f2a0);
    return;
}
