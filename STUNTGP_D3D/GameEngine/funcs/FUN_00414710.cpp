#include "../Game.h"
#include "funcs.h"

// Prototype for callee (pronta at 73.68%)
void FUN_0044ed40(void);

// Extern global used by this function
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x414710
void FUN_00414710(void)
{
    float *pfVar1;
    float *pfVar2;
    float *pfVar3;
    float *pfVar4;
    float *pfVar5;
    float *pfVar6;
    float *pfVar7;
    float *pfVar8;
    float *pfVar9;
    float *pfVar10;
    float *pfVar11;
    float *pfVar12;
    float *pfVar13;
    float *pfVar14;
    float *pfVar15;
    float *pfVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    float fVar20;
    float fVar21;
    float fVar22;
    float fVar23;
    float fVar24;
    int iVar25;

    iVar25 = *(int *)DAT_004d5bb8;
    pfVar1 = (float *)(*(int *)DAT_004d5bb8 + 0x73c8);
    pfVar2 = (float *)(*(int *)DAT_004d5bb8 + 0x73c4);
    pfVar3 = (float *)(*(int *)DAT_004d5bb8 + 0x745c);
    pfVar4 = (float *)(*(int *)DAT_004d5bb8 + 0x7460);
    pfVar5 = (float *)(*(int *)DAT_004d5bb8 + 0x73c8);
    pfVar6 = (float *)(*(int *)DAT_004d5bb8 + 0x7460);
    pfVar7 = (float *)(*(int *)DAT_004d5bb8 + 0x7464);
    pfVar8 = (float *)(*(int *)DAT_004d5bb8 + 0x73cc);
    fVar17 = *pfVar7;
    fVar18 = *pfVar8;
    pfVar9 = (float *)(*(int *)DAT_004d5bb8 + 0x7410);
    pfVar10 = (float *)(*(int *)DAT_004d5bb8 + 0x74a8);
    pfVar11 = (float *)(*(int *)DAT_004d5bb8 + 0x7414);
    pfVar12 = (float *)(*(int *)DAT_004d5bb8 + 0x74ac);
    pfVar13 = (float *)(*(int *)DAT_004d5bb8 + 0x7414);
    pfVar14 = (float *)(*(int *)DAT_004d5bb8 + 0x74ac);
    pfVar15 = (float *)(*(int *)DAT_004d5bb8 + 0x74b0);
    pfVar16 = (float *)(*(int *)DAT_004d5bb8 + 0x7418);
    fVar19 = *pfVar15;
    fVar20 = *pfVar16;
    *(float *)(*(int *)DAT_004d5bb8 + 0x1cbc) =
         (*(float *)(*(int *)DAT_004d5bb8 + 0x73c4) + *(float *)(*(int *)DAT_004d5bb8 + 0x745c)) * 0.5f -
         (*pfVar9 + *pfVar10) * 0.5f;
    *(float *)(iVar25 + 0x1cc0) = (*pfVar1 + *pfVar4) * 0.5f - (*pfVar11 + *pfVar12) * 0.5f;
    *(float *)(iVar25 + 0x1cc4) = (fVar17 + fVar18) * 0.5f - (fVar19 + fVar20) * 0.5f;
    FUN_0044ed40();
    iVar25 = *(int *)DAT_004d5bb8;
    fVar17 = *pfVar13;
    fVar18 = *pfVar5;
    fVar19 = *pfVar16;
    fVar20 = *pfVar8;
    fVar21 = *pfVar14;
    fVar22 = *pfVar6;
    fVar23 = *pfVar15;
    fVar24 = *pfVar7;
    *(float *)(*(int *)DAT_004d5bb8 + 0x1cdc) = (*pfVar10 + *pfVar3) * 0.5f - (*pfVar9 + *pfVar2) * 0.5f;
    *(float *)(iVar25 + 0x1ce0) = (fVar21 + fVar22) * 0.5f - (fVar17 + fVar18) * 0.5f;
    *(float *)(iVar25 + 0x1ce4) = (fVar23 + fVar24) * 0.5f - (fVar19 + fVar20) * 0.5f;
    FUN_0044ed40();
    iVar25 = *(int *)DAT_004d5bb8;
    *(float *)(*(int *)DAT_004d5bb8 + 0x1ccc) =
         *(float *)(*(int *)DAT_004d5bb8 + 0x1ce4) * *(float *)(*(int *)DAT_004d5bb8 + 0x1cc0) -
         *(float *)(*(int *)DAT_004d5bb8 + 0x1ce0) * *(float *)(*(int *)DAT_004d5bb8 + 0x1cc4);
    *(float *)(iVar25 + 0x1cd0) =
         *(float *)(iVar25 + 0x1cdc) * *(float *)(iVar25 + 0x1cc4) -
         *(float *)(iVar25 + 0x1ce4) * *(float *)(iVar25 + 0x1cc0);
    *(float *)(iVar25 + 0x1cd4) =
         *(float *)(iVar25 + 0x1cbc) * *(float *)(iVar25 + 0x1ce0) -
         *(float *)(iVar25 + 0x1cdc) * *(float *)(iVar25 + 0x1cc0);
    FUN_0044ed40();
    return;
}
