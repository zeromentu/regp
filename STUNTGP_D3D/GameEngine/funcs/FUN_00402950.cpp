#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void FUN_4023d0(void);
void FUN_4023f0(void);
void FUN_44f4c0(void);

// FUNCTION: STUNTGP_D3D 0x402950
void FUN_00402950(void)
{
    char *p = (char *)g_4722d0;

    if (*(int *)(p + 0x1d8) != 0) {
        int *puVar1 = (int *)(p + 8);
        *(int *)(p + 4) = *(int *)(p + 0x1dc);

        int *src = g_4864e8;
        int *dst = puVar1;
        int iVar3;
        for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 - 1) {
            *dst = *src;
            src = src + 1;
            dst = dst + 1;
        }

        int *puVar4 = *(int **)(p + 0x1d8);
        puVar1[0] = puVar4[0];
        *(int *)(p + 0xc) = puVar4[1];
        *(int *)(p + 0x10) = puVar4[2];
        *(int *)(p + 0x14) = puVar4[3];

        iVar3 = *(int *)(p + 0x1d8);
        *(int *)(p + 0x28) = *(int *)(iVar3 + 0x10);
        *(int *)(p + 0x2c) = *(int *)(iVar3 + 0x14);
        *(int *)(p + 0x30) = *(int *)(iVar3 + 0x18);
        *(int *)(p + 0x34) = *(int *)(iVar3 + 0x1c);

        iVar3 = *(int *)(p + 0x1d8);
        *(int *)(p + 0x38) = *(int *)(iVar3 + 0x20);
        *(int *)(p + 0x3c) = *(int *)(iVar3 + 0x24);
        *(int *)(p + 0x40) = *(int *)(iVar3 + 0x28);
        *(int *)(p + 0x44) = *(int *)(iVar3 + 0x2c);

        *(int *)(p + 0xb0) = *(int *)(*(int *)(p + 0x1d8) + 0x30);
        *(int *)(p + 0x1a0) = *(int *)(*(int *)(p + 0x1d8) + 0x30);
        *(int *)(p + 0x78) = *(int *)(*(int *)(p + 0x1d8) + 0x38);

        FUN_4023d0();
        FUN_4023f0();
        FUN_44f4c0();

        p = (char *)g_4722d0;
        if (*(int *)(p + 0x1dc) == 4) {
            int ac = *(int *)(p + 0xac);
            *(float *)(p + 0x28) = *(float *)(ac + 0x22dc) + *(float *)(ac + 0x1bac);
            *(float *)(p + 0x2c) = *(float *)(ac + 0x22e0) + *(float *)(ac + 0x1bb0);
            *(float *)(p + 0x30) = *(float *)(ac + 0x22e4) + *(float *)(ac + 0x1bb4);
        }
        *(int *)(p + 0x1d8) = 0;
    }
    return;
}
