#include "../Game.h"
#include "funcs.h"
#include <math.h>

// Protótipos de funções chamadas que não estão em funcs.h
void __stdcall FUN_00403310(float param_1);

// FUNCTION: STUNTGP_D3D 0x403bc0
void FUN_00403bc0(void)
{
    int iVar1;
    float fVar2;
    unsigned char *puVar3;

    puVar3 = (unsigned char *)(char *)g_4722d0;
    if (*(unsigned int *)((char *)g_4722d0 + 4) < 10) {
        *(int *)((char *)g_4722d0 + 0x1c0) = 0;
        iVar1 = *(int *)(puVar3 + 0xac);
        fVar2 = sqrt(*(float *)(iVar1 + 0x1c94) * *(float *)(iVar1 + 0x1c94) +
                     *(float *)(iVar1 + 0x1c90) * *(float *)(iVar1 + 0x1c90) +
                     *(float *)(iVar1 + 0x1c8c) * *(float *)(iVar1 + 0x1c8c)) - 83.333336f;
        if (fVar2 < 0.0f) {
            FUN_00403310(2.0f);
            return;
        }
        fVar2 = fVar2 * 0.024f;
        if (1.0f < fVar2) {
            fVar2 = 1.0f;
        }
        *(float *)(puVar3 + 0x1c0) = fVar2 * 75.0f;
        FUN_00403310(2.09f - fVar2 * 0.5f);
    }
    return;
}
