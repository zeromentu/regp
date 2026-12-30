#include "../Game.h"
#include "funcs.h"

typedef unsigned int uint;
typedef unsigned char undefined;
typedef unsigned int undefined4;

// Protótipos de funções chamadas que não estão em funcs.h
void FUN_0044eb70(float *param_1, float *param_2, float *param_3, float *param_4);

// GLOBALS needed by this function
extern int DAT_0048a5d8;

// FUNCTION: STUNTGP_D3D 0x402ad0
void FUN_00402ad0(void)
{
    float *pfVar1;
    float *pfVar2;
    undefined *puVar3;
    uint uVar4;
    float local_c[2];
    float local_10;
    float local_14;

    local_14 = 0.0f;
    local_10 = 0.0f;
    local_c[0] = -1.0f;
    FUN_0044eb70(&local_14, &local_10, local_c, (float *)&DAT_0048a5d8);
    puVar3 = (undefined *)PTR_DAT_004722d0;
    pfVar1 = (float *)(PTR_DAT_004722d0 + 8);
    pfVar2 = (float *)(PTR_DAT_004722d0 + 0x28);
    *pfVar2 = *pfVar1;
    *(undefined4 *)(puVar3 + 0x2c) = *(undefined4 *)(puVar3 + 0xc);
    *(undefined4 *)(puVar3 + 0x30) = *(undefined4 *)(puVar3 + 0x10);
    *(undefined4 *)(puVar3 + 0x34) = *(undefined4 *)(puVar3 + 0x14);
    *pfVar2 = local_14 + *pfVar1;
    *(float *)(puVar3 + 0x2c) = local_10 + *(float *)(puVar3 + 0xc);
    *(float *)(puVar3 + 0x30) = local_c[0] + *(float *)(puVar3 + 0x10);
    uVar4 = *(uint *)(puVar3 + 0xf0) >> 0xc & 0x1fff;
    *(undefined4 *)(puVar3 + 0x38) = *(undefined4 *)(&DAT_0048a5d8 + uVar4 * 4);
    *(undefined4 *)(puVar3 + 0x3c) = *(undefined4 *)((int *)PTR_DAT_004945d8 + uVar4 * 4);
    *(undefined4 *)(puVar3 + 0x40) = 0;
    return;
}
