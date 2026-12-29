#include "../Game.h"
#include "funcs.h"
#include <math.h>

// Protótipos de funções chamadas que não estão em funcs.h
unsigned int __fastcall FUN_004215b0(void);
void __fastcall FUN_00421c30(float param_1);

// FUNCTION: STUNTGP_D3D 0x403460
void FUN_00403460(void)
{
    void *puVar4 = g_4722d0;
    if (*(int *)((char *)puVar4 + 4) != 6) {
        int iVar7 = *(int *)((char *)puVar4 + 0xac);
        float fVar1 = *(float *)((char *)puVar4 + 8) - *(float *)(iVar7 + 0x1bac);
        float fVar3 = *(float *)((char *)puVar4 + 0xc) - *(float *)(iVar7 + 0x1bb0);
        float fVar2 = *(float *)((char *)puVar4 + 0x10) - *(float *)(iVar7 + 0x1bb4);
        if (*(const float *)0x46e250 < fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) {
            *(int *)((char *)puVar4 + 0x1a4) = 600;
        }
        if (*(int *)((char *)puVar4 + 0x1a4) != 0) {
            *(float *)((char *)puVar4 + 8) = *(float *)((char *)puVar4 + 0xc4) + *(float *)((char *)puVar4 + 8);
            *(float *)((char *)puVar4 + 0xc) = *(float *)((char *)puVar4 + 0xc8) + *(float *)((char *)puVar4 + 0xc);
            *(float *)((char *)puVar4 + 0x10) = *(float *)((char *)puVar4 + 0xcc) + *(float *)((char *)puVar4 + 0x10);
            *(int *)((char *)puVar4 + 0x1a4) = *(int *)((char *)puVar4 + 0x1a4) - 1;
            return;
        }
        *(float *)0x4980c4 = *(float *)((char *)puVar4 + 8);
        *(float *)0x4980c8 = *(float *)((char *)puVar4 + 0xc);
        *(float *)0x4980cc = *(float *)((char *)puVar4 + 0x10);
        *(int *)0x4980d0 = *(int *)((char *)puVar4 + 0x14);
        *(float *)0x4980e8 = *(float *)((char *)puVar4 + 0xc4);
        *(unsigned int *)0x4980c0 = 0x3f800000u;
        *(unsigned int *)0x498154 = 0x42fa0000u;
        *(float *)0x4980ec = *(float *)((char *)puVar4 + 0xc8);
        *(unsigned int *)0x498158 = 0x46742400u;
        *(unsigned int *)0x498150 = 0x3f800000u;
        *(float *)0x4980f0 = *(float *)((char *)puVar4 + 0xcc);
        *(int *)0x4980f4 = *(int *)((char *)puVar4 + 0xd0);
        *(float *)0x49814c = (float)sqrt(
            *(float *)0x4980e8 * *(float *)0x4980e8 +
            *(float *)0x4980ec * *(float *)0x4980ec +
            *(float *)0x4980f0 * *(float *)0x4980f0);
        unsigned int uVar8 = 0;
        do {
            int iVar7 = (int)FUN_004215b0();
            if (iVar7 != 1) break;
            FUN_00421c30(0.01f);
            int bVar9 = uVar8 < 0x20;
            uVar8 = uVar8 + 1;
            if (!bVar9) break;
        } while (1);
        puVar4 = g_4722d0;
        *(int *)((char *)puVar4 + 8) = *(int *)0x4980d4;
        *(int *)((char *)puVar4 + 0xc) = *(int *)0x4980d8;
        *(int *)((char *)puVar4 + 0x10) = *(int *)0x4980dc;
        *(int *)((char *)puVar4 + 0x14) = *(int *)0x4980e0;
    }
    return;
}
