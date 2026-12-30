#include "../Game.h"
#include "funcs.h"
#include <string.h>

// Protótipos de funções chamadas que não estão em funcs.h
void FUN_4023d0(void);
void FUN_4023f0(void);
void FUN_44f4c0(void);

// FUNCTION: STUNTGP_D3D 0x402950
void FUN_00402950(void)
{
    char *p = (char *)g_4722d0;

    if (*(int *)(p + 0x1d8) != 0) {
        *(int *)(p + 4) = *(int *)(p + 0x1dc);
        memcpy(p + 8, g_4864e8, 0x50);
        memcpy(p + 8, (void *)*(int *)(p + 0x1d8), 0x10);
        memcpy(p + 0x28, (char *)*(int *)(p + 0x1d8) + 0x10, 0x10);
        memcpy(p + 0x38, (char *)*(int *)(p + 0x1d8) + 0x20, 0x10);
        *(int *)(p + 0xb0) = *(int *)((char *)*(int *)(p + 0x1d8) + 0x30);
        *(int *)(p + 0x1a0) = *(int *)((char *)*(int *)(p + 0x1d8) + 0x30);
        *(int *)(p + 0x78) = *(int *)((char *)*(int *)(p + 0x1d8) + 0x38);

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
