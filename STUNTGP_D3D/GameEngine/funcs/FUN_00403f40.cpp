#include "../Game.h"
#include "funcs.h"

// Protótipos de funções chamadas que não estão em funcs.h
void FUN_0044ed40(float *param_1);

typedef unsigned int undefined4;

// FUNCTION: STUNTGP_D3D 0x403f40
void __fastcall FUN_00403f40(float *param_1)
{
    float *pfVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    int iVar10;
    float fVar11;
    float fVar12;
    float fVar13;
    float fVar14;
    float fVar15;
    float fVar16;
    float fVar17;
    char *puVar17;
    float local_18;

    puVar17 = PTR_DAT_004722d0;
    iVar10 = *(int *)(PTR_DAT_004722d0 + 0xac);
    fVar2 = *(float *)(iVar10 + 0x22e0);
    fVar3 = *(float *)(iVar10 + 0x1bb0);
    fVar4 = *(float *)(iVar10 + 0x22e4);
    fVar5 = *(float *)(iVar10 + 0x1bb4);
    pfVar1 = (float *)(PTR_DAT_004722d0 + 0x2c);
    fVar6 = *(float *)(PTR_DAT_004722d0 + 0x30);
    *(float *)(PTR_DAT_004722d0 + 0x28) =
        ((*(float *)(iVar10 + 0x22dc) + *(float *)(iVar10 + 0x1bac)) -
        *(float *)(PTR_DAT_004722d0 + 0x28)) * 0.33333334f + *(float *)(PTR_DAT_004722d0 + 0x28);
    *(float *)(puVar17 + 0x2c) = ((fVar2 + fVar3) - *pfVar1) * 0.33333334f + *(float *)(puVar17 + 0x2c);
    *(float *)(puVar17 + 0x30) = ((fVar4 + fVar5) - fVar6) * 0.33333334f + *(float *)(puVar17 + 0x30);
    iVar10 = *(int *)(puVar17 + 0xac);
    fVar2 = *(float *)(iVar10 + 0x1cd0);
    fVar3 = *(float *)(iVar10 + 0x1cd4);
    *(float *)(puVar17 + 0x1ac) =
        *(float *)(puVar17 + 0x1ac) -
        (*(float *)(puVar17 + 0x1ac) - *(float *)(iVar10 + 0x1ccc)) * 0.1f;
    *(float *)(puVar17 + 0x1b0) =
        *(float *)(puVar17 + 0x1b0) - (*(float *)(puVar17 + 0x1b0) - fVar2) * 0.1f;
    *(float *)(puVar17 + 0x1b4) =
        *(float *)(puVar17 + 0x1b4) - (*(float *)(puVar17 + 0x1b4) - fVar3) * 0.1f;
    fVar11 = *(float *)(puVar17 + 0x1b0);
    fVar12 = *(float *)(puVar17 + 0x1ac);
    fVar13 = *(float *)(puVar17 + 0x1b4);
    iVar10 = *(int *)(puVar17 + 0xac);
    fVar2 = fVar12 * *(float *)(iVar10 + 0x1cdc) +
            fVar11 * *(float *)(iVar10 + 0x1ce0) + fVar13 * *(float *)(iVar10 + 0x1ce4);
    fVar15 = *(float *)(iVar10 + 0x1cdc) - fVar2 * fVar12;
    fVar16 = *(float *)(*(int *)(puVar17 + 0xac) + 0x1ce0) - fVar2 * fVar11;
    fVar14 = *(float *)(*(int *)(puVar17 + 0xac) + 0x1ce4) - fVar2 * fVar13;
    FUN_0044ed40(&fVar15);
    FUN_0044ed40(&fVar16);
    puVar17 = PTR_DAT_004722d0;
    iVar10 = *(int *)(PTR_DAT_004722d0 + 0xac);
    *param_1 = -(*(float *)(iVar10 + 0x22d0) * fVar12 +
                 *(float *)(iVar10 + 0x22cc) * (fVar16 * fVar13 - fVar14 * fVar11) +
                *(float *)(iVar10 + 0x22d4) * fVar15) + *(float *)(iVar10 + 0x1bac);
    param_1[1] = -(*(float *)(iVar10 + 0x22d4) * fVar16 +
                   *(float *)(iVar10 + 0x22d0) * fVar11 +
                   *(float *)(iVar10 + 0x22cc) * (fVar14 * fVar12 - fVar15 * fVar13)) +
                 *(float *)(iVar10 + 0x1bb0);
    param_1[2] = -(*(float *)(iVar10 + 0x22d4) * fVar14 +
                   *(float *)(iVar10 + 0x22d0) * fVar13 +
                   *(float *)(iVar10 + 0x22cc) * (fVar15 * fVar11 - fVar16 * fVar12)) +
                 *(float *)(iVar10 + 0x1bb4);
    local_18 = 0.0f;
    param_1[3] = local_18;
    if (local_18 < 0.0f) {
        local_18 = 0.0f;
    }
    fVar3 = *(float *)(iVar10 + 0x1cd0);
    fVar4 = *(float *)(iVar10 + 0x1cd4);
    *param_1 = *param_1 - local_18 * *(float *)(iVar10 + 0x1ccc);
    param_1[2] = param_1[2] - local_18 * fVar4;
    param_1[1] = ((param_1[1] - local_18 * fVar3) - *(float *)(puVar17 + 0x1c4)) +
                 *(float *)(puVar17 + 0x1c0);
    return;
}
