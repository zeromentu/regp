#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_004d5bb8;
extern int DAT_005712f4;
extern int DAT_00571314;

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);

// FUNCTION: STUNTGP_D3D 0x0041cb40
void __fastcall FUN_0041cb40(int param_1,int param_2)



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

  float fVar10;

  float fVar11;

  float fVar12;

  float fVar13;

  ushort uVar14;

  int iVar15;

  int iVar16;

  uint uVar17;

  undefined2 uVar18;

  int iVar19;

  int iVar20;

  float *pfVar21;

  

  pfVar1 = (float *)(param_1 + 0x10 + param_2 * 0x34);

  iVar15 = *(int *)(DAT_00571314 + 0x48);

  pfVar21 = (float *)(*(int *)(iVar15 + 0x30) + (int)pfVar1[0xc] * 0x10);

  iVar19 = *(int *)(iVar15 + 0x2c) + (int)pfVar1[0xc] * 0x10;

  iVar20 = *(int *)(param_1 + 0x40 + (param_2 - 1U & 0x3f) * 0x34) * 0x10 + *(int *)(iVar15 + 0x30);

  fVar2 = *(float *)(DAT_004d5bb8 + 0x1cd4);

  fVar3 = pfVar1[9];

  fVar4 = pfVar1[10];

  fVar5 = *(float *)(DAT_004d5bb8 + 0x1cd0);

  fVar6 = pfVar1[10];

  fVar7 = *(float *)(DAT_004d5bb8 + 0x1ccc);

  fVar8 = *(float *)(DAT_004d5bb8 + 0x1cd4);

  fVar9 = pfVar1[8];

  fVar10 = *(float *)(DAT_004d5bb8 + 0x1cd0);

  fVar11 = pfVar1[8];

  fVar12 = *(float *)(DAT_004d5bb8 + 0x1ccc);

  fVar13 = pfVar1[9];

  FUN_0044ed40(0);

  fVar3 = (fVar2 * fVar3 - fVar4 * fVar5) * 25.0;

  fVar4 = (fVar6 * fVar7 - fVar8 * fVar9) * 25.0;

  fVar5 = (fVar10 * fVar11 - fVar12 * fVar13) * 25.0;

  *pfVar21 = fVar3 + *pfVar1;

  pfVar21[1] = fVar4 + pfVar1[1];

  pfVar21[2] = fVar5 + pfVar1[2];

  pfVar21[4] = *pfVar1 - fVar3;

  pfVar21[5] = pfVar1[1] - fVar4;

  pfVar21[6] = pfVar1[2] - fVar5;

  pfVar21[8] = fVar3 + pfVar1[4];

  pfVar21[9] = fVar4 + pfVar1[5];

  fVar2 = pfVar1[6];

  *(int *)(param_1 + 0xc) = iVar19;

  pfVar21[10] = fVar5 + fVar2;

  uVar14 = *(ushort *)(iVar15 + 0x24);

  pfVar21[0xc] = pfVar1[4] - fVar3;

  pfVar21[0xd] = pfVar1[5] - fVar4;

  iVar16 = *(int *)(iVar15 + 0x34);

  pfVar21[0xe] = pfVar1[6] - fVar5;

  *(undefined1 *)(iVar16 + 1 + (uint)uVar14 * 8) = 5;

  fVar2 = *pfVar21 - *(float *)(iVar20 + 0x20);

  fVar4 = pfVar21[1] - *(float *)(iVar20 + 0x24);

  fVar3 = pfVar21[2] - *(float *)(iVar20 + 0x28);

  if (400.0 <= fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) {

    *(undefined1 *)(iVar19 + 0xf) = 0;

    *(undefined1 *)(iVar19 + 0x1f) = 0;

  }

  else {

    *pfVar21 = *(float *)(iVar20 + 0x20);

    pfVar21[1] = *(float *)(iVar20 + 0x24);

    pfVar21[2] = *(float *)(iVar20 + 0x28);

    pfVar21[3] = *(float *)(iVar20 + 0x2c);

    pfVar21[4] = *(float *)(iVar20 + 0x30);

    pfVar21[5] = *(float *)(iVar20 + 0x34);

    pfVar21[6] = *(float *)(iVar20 + 0x38);

    pfVar21[7] = *(float *)(iVar20 + 0x3c);

  }

  if (0x7e < DAT_005712f4) {

    DAT_005712f4 = 0x7f;

  }

  uVar17 = DAT_005712f4;

  *(short *)(iVar15 + 0x24) = (short)DAT_005712f4;

  uVar18 = (undefined2)(uVar17 << 2);

  *(undefined2 *)(iVar15 + 0x26) = uVar18;

  *(undefined2 *)(iVar15 + 0x28) = uVar18;

  return;

}
