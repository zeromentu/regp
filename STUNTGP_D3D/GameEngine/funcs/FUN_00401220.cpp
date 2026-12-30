#include "../Game.h"
#include "funcs.h"

// Ghidra type definitions
typedef unsigned int uint;
typedef unsigned int undefined4;

// Protótipos de funções chamadas que não estão em funcs.h
int __fastcall FUN_00402590(void);
unsigned int __fastcall FUN_0046280c(unsigned char *param_1, int *param_2, int *param_3, int param_4);
void __fastcall FUN_004011c0(void);

// GLOBAL: STUNTGP_D3D 0x60f2b4
extern int g_60f2b4;
// GLOBAL: STUNTGP_D3D 0x60f2b0
extern int g_60f2b0;
// GLOBAL: STUNTGP_D3D 0x60d680
extern int g_60d680;
// GLOBAL: STUNTGP_D3D 0x61299c
extern int g_61299c;

// FUNCTION: STUNTGP_D3D 0x401220
void FUN_00401220(void *param_1, undefined4 param_2, uint param_3)
{
    undefined4 *puVar1;
    float fVar2;
    int iVar3;
    int iVar4;
    undefined4 uVar5;
    undefined4 *puVar6;
    int index;
    int p1;

    p1 = (int)param_1;
    if (g_60f2b4 != 2)
    {
        return;
    }
    if (*(int *)((char *)g_4d5bb8 + 0x24e0) == 1)
    {
        return;
    }
    if (g_60f2b0 == 4)
    {
        return;
    }
    if ((g_60f2b0 == 3) && (g_60d680 != 0))
    {
        return;
    }
    *(float *)((char *)g_4d5bb8 + 0x260c) = (float)param_3 + *(float *)((char *)g_4d5bb8 + 0x260c);
    iVar3 = FUN_00402590();
    if (iVar3 == 0)
    {
        return;
    }
    if (g_61299c == 1)
    {
        return;
    }
    iVar4 = 0;
    puVar6 = (undefined4 *)(g_496990);
    iVar3 = *puVar6;
    while (iVar3 == 1)
    {
        iVar4 = iVar4 + 1;
        if (iVar4 >= 0x10)
        {
            return;
        }
        puVar6 = puVar6 + 0x4e;
        iVar3 = *puVar6;
    }
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    index = p1 * 0x1c;
    puVar1 = (undefined4 *)((char *)&g_472030 + index);
    puVar6[0xd] = param_3;
    FUN_0046280c((unsigned char *)(puVar6 + 0xe), &g_47220c, (int *)0, 0);
    FUN_004011c0();
    switch ((int)param_2)
    {
    case 0:
        puVar6[0x35] = *puVar1;
        puVar6[0x2f] = *(undefined4 *)((char *)&g_472044 + index);
        puVar6[0x30] = *(undefined4 *)((char *)&g_472034 + index);
        puVar6[0x31] = *(undefined4 *)((char *)&g_472038 + index);
        puVar6[0x32] = *(undefined4 *)((char *)&g_47203c + index);
        puVar6[0x33] = *(undefined4 *)((char *)&g_472040 + index);
        puVar6[0x34] = *(undefined4 *)((char *)&g_472048 + index);
        puVar6[4] = 0x18;
        puVar6[0x10] = 1;
        puVar6[0xb] = 0x3c;
        puVar6[6] = 0xc0a00000;
        puVar6[9] = 0xbccccccd;
        puVar6[0x1c] = 0;
        puVar6[0x19] = 0x41000000;
        puVar6[0x1a] = 0;
        puVar6[0x1b] = 0x41700000;
        puVar6[0x11] = 0x40000000;
        puVar6[0x12] = 0x42700000;
        puVar6[0x13] = 0;
        puVar6[0x15] = 0x437f0000;
        puVar6[0x16] = 0x41700000;
        puVar6[0x17] = 0x41700000;
        puVar6[0x23] = 9;
        puVar6[0x22] = 0xf;
        goto LAB_00401549;
    case 1:
        puVar6[0x35] = *puVar1;
        puVar6[0x2f] = *(undefined4 *)((char *)&g_472044 + index);
        puVar6[0x30] = *(undefined4 *)((char *)&g_472034 + index);
        puVar6[0x31] = *(undefined4 *)((char *)&g_472038 + index);
        puVar6[0x32] = *(undefined4 *)((char *)&g_47203c + index);
        puVar6[0x33] = *(undefined4 *)((char *)&g_472040 + index);
        puVar6[0x34] = *(undefined4 *)((char *)&g_472048 + index);
        puVar6[4] = 0x19;
        puVar6[0x10] = 1;
        puVar6[0xb] = 0x3c;
        puVar6[6] = 0xc0a00000;
        puVar6[9] = 0xbccccccd;
        puVar6[0x1c] = 0;
        puVar6[0x19] = 0xc1000000;
        puVar6[0x1a] = 0;
        puVar6[0x1b] = 0x41700000;
        puVar6[0x11] = 0x40000000;
        puVar6[0x12] = 0x42700000;
        puVar6[0x13] = 0;
        puVar6[0x15] = 0x437f0000;
        puVar6[0x16] = 0x41700000;
        puVar6[0x17] = 0x41700000;
        puVar6[0x23] = 9;
        puVar6[0x22] = 0xf;
        puVar6[0x24] = 0x55;
        puVar6[0x25] = 0;
        puVar6[0x26] = 0;
        break;
    case 2:
        puVar6[0x35] = *puVar1;
        puVar6[0x2f] = *(undefined4 *)((char *)&g_472044 + index);
        puVar6[0x30] = *(undefined4 *)((char *)&g_472034 + index);
        puVar6[0x31] = *(undefined4 *)((char *)&g_472038 + index);
        puVar6[0x32] = *(undefined4 *)((char *)&g_47203c + index);
        puVar6[0x33] = *(undefined4 *)((char *)&g_472040 + index);
        puVar6[0x34] = *(undefined4 *)((char *)&g_472048 + index);
        puVar6[4] = 0x39;
        puVar6[0x10] = 1;
        puVar6[0xb] = 0x78;
        puVar6[9] = 0x3ccccccd;
        puVar6[0x1c] = 0;
        puVar6[0x19] = 0xc13c0000;
        puVar6[0x1a] = 0x42700000;
        puVar6[0x1b] = 0;
        puVar6[0x11] = 0x40000000;
        puVar6[0x12] = 0x41f00000;
        puVar6[0x13] = 0;
        puVar6[0x15] = 0x437f0000;
        puVar6[0x16] = 0;
        puVar6[0x17] = 0x41700000;
        puVar6[0x23] = 9;
        puVar6[0x22] = 0x10;
LAB_00401549:
        puVar6[0x24] = 0x3f;
        puVar6[0x25] = 0;
        puVar6[0x26] = 0;
        break;
    case 3:
        puVar6[0x35] = *puVar1;
        puVar6[0x2f] = *(undefined4 *)((char *)&g_472044 + index);
        puVar6[0x30] = *(undefined4 *)((char *)&g_472034 + index);
        puVar6[0x31] = *(undefined4 *)((char *)&g_472038 + index);
        puVar6[0x32] = *(undefined4 *)((char *)&g_47203c + index);
        puVar6[0x33] = *(undefined4 *)((char *)&g_472040 + index);
        puVar6[0x34] = *(undefined4 *)((char *)&g_472048 + index);
        puVar6[4] = 0x39;
        puVar6[0x10] = 1;
        puVar6[0xb] = 0x78;
        puVar6[9] = 0x3ccccccd;
        puVar6[0x1c] = 0;
        puVar6[0x19] = 0xc13c0000;
        puVar6[0x1a] = 0x42700000;
        puVar6[0x1b] = 0;
        puVar6[0x11] = 0x40000000;
        puVar6[0x12] = 0x41f00000;
        puVar6[0x13] = 0;
        puVar6[0x15] = 0x437f0000;
        puVar6[0x16] = 0;
        puVar6[0x17] = 0x41700000;
        puVar6[0x23] = 9;
        puVar6[0x22] = 0x10;
        puVar6[0x24] = 0x7f;
        puVar6[0x25] = 0;
        puVar6[0x1d] = 0x41f00000;
        puVar6[0x1e] = 0x41700000;
        puVar6[0x1f] = 0;
        puVar6[0x20] = 0xffffff;
        puVar6[0x21] = 0xc0c0c0;
        puVar6[0x26] = 1;
        puVar6[0x27] = 0;
        puVar6[0x28] = 0x41f00000;
        puVar6[0x29] = 0x41700000;
        puVar6[0x2a] = 0x41700000;
        break;
    default:
        goto switchD_0040132e_default;
    }
    puVar6[4] = puVar6[4] | 0x20;
    puVar6[0x1d] = 0x40c00000;
    puVar6[0x1e] = 0x40c00000;
    if ((p1 == 0) || (p1 == 3))
    {
        uVar5 = 0xffa000;
LAB_0040169d:
        puVar6[0x1f] = uVar5;
        puVar6[0x20] = uVar5;
        puVar6[0x21] = uVar5;
    }
    else
    {
        if ((p1 == 1) || (p1 == 4))
        {
            uVar5 = 0xe0f0ff;
            goto LAB_0040169d;
        }
        if ((p1 == 2) || (p1 == 5))
        {
            uVar5 = 0xffdc00;
            goto LAB_0040169d;
        }
    }
    iVar3 = (int)g_4d5bb8;
    *puVar6 = 1;
    puVar6[1] = iVar3;
    puVar6[2] = param_2;
    puVar6[3] = p1;
    puVar6[10] = 0;
    puVar6[0x36] = 0x48;
    puVar6[0x2b] = puVar6[4];
    puVar6[0x37] = 0;
    puVar6[0x38] = 0;
    puVar6[0x3b] = 0x3f800000;
    puVar6[0x3c] = 0x3f800000;
    fVar2 = (float)puVar6[0x2f] * 0.5f;
    if (((p1 == 0) || (p1 == 1)) || (p1 == 2))
    {
        fVar2 = (float)puVar6[0x2f];
    }
    puVar6[0x39] = fVar2;
    puVar6[0x3a] = (float)puVar6[0x30] * 0.5f;
    puVar6[0x2c] = 320.0f - fVar2;
    puVar6[0x2d] = 240.0f - (float)puVar6[0x30] * 0.5f;
switchD_0040132e_default:
    return;
}
