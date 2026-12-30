#include "../Game.h"
#include "funcs.h"
typedef unsigned int undefined4;
typedef unsigned short ushort;
typedef unsigned int uint;
// Extern globals used by this function
extern int DAT_00624480;extern float DAT_00498160[];
// Local prototype for non-inventory callee
void FUN_0044eda0(void);
// FUNCTION: STUNTGP_D3D 0x420690
undefined4 FUN_00420690(int param_1, float *param_2){    float fVar1;    float fVar2;    float fVar3;    float fVar4;    float fVar5;    float fVar6;    float fVar7;    float fVar8;    float fVar9;    float fVar10;    float fVar11;    float fVar12;    ushort uVar13;    int iVar14;    uint uVar15;    uint uVar16;    float *pfVar17;    float *pfVar18;    uVar13 = *(ushort *)(param_1 + 2);    iVar14 = *(int *)(DAT_00624480 + 4);    uVar16 = (uint)*(byte *)(param_1 + 1);    uVar15 = 0;    pfVar17 = (float *)((uint)*(ushort *)(iVar14 + (uint)uVar13 * 2) * 0x10 + *(int *)(DAT_00624480 + 8));    if (uVar16 != 0) {        do {            uVar15 = uVar15 + 1;            pfVar18 = (float *)((uint)*(ushort *)(iVar14 + (uint)uVar13 * 2 + (uVar15 % uVar16) * 2) * 0x10 + *(int *)(DAT_00624480 + 8));            fVar1 = *pfVar18;            fVar2 = *pfVar17;            fVar3 = pfVar18[1];            fVar4 = pfVar17[1];            fVar5 = pfVar18[2];            fVar6 = pfVar17[2];            fVar7 = DAT_00498160[2];            fVar8 = DAT_00498160[1];            fVar9 = *DAT_00498160;            fVar10 = DAT_00498160[2];            fVar11 = DAT_00498160[1];            fVar12 = *DAT_00498160;            FUN_0044eda0();            if (0.0f < (*param_2 - *pfVar17) * ((fVar3 - fVar4) * fVar7 - (fVar5 - fVar6) * fVar8) + (param_2[1] - pfVar17[1]) * ((fVar5 - fVar6) * fVar9 - (fVar1 - fVar2) * fVar10) + (param_2[2] - pfVar17[2]) * ((fVar1 - fVar2) * fVar11 - (fVar3 - fVar4) * fVar12)) {                return 0;            }            pfVar17 = pfVar18;        } while (uVar15 < uVar16);    }    return 1;}