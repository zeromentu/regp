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
extern int DAT_00498160;
extern int DAT_00624480;

// Forward declarations for callees
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x0041f970
undefined4 __fastcall FUN_0041f970(int param_1,float *param_2)



{

  float fVar1;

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

  ushort uVar13;

  int iVar14;

  uint uVar15;

  uint uVar16;

  float *pfVar17;

  float *pfVar18;

  

  uVar13 = *(ushort *)(param_1 + 2);

  iVar14 = *(int *)(DAT_00624480 + 4);

  uVar16 = (uint)*(byte *)(param_1 + 1);

  uVar15 = 0;

  pfVar17 = (float *)((uint)*(ushort *)(iVar14 + (uint)uVar13 * 2) * 0x10 +

                     *(int *)(DAT_00624480 + 8));

  if (uVar16 != 0) {

    do {

      uVar15 = uVar15 + 1;

      pfVar18 = (float *)((uint)*(ushort *)(iVar14 + (uint)uVar13 * 2 + (uVar15 % uVar16) * 2) *

                          0x10 + *(int *)(DAT_00624480 + 8));

      fVar1 = *pfVar18;

      fVar2 = *pfVar17;

      fVar3 = pfVar18[1];

      fVar4 = pfVar17[1];

      fVar5 = pfVar18[2];

      fVar6 = pfVar17[2];

      fVar7 = ((int *)DAT_00498160)[2];

      fVar8 = ((int *)DAT_00498160)[1];

      fVar9 = *(float *)DAT_00498160;

      fVar10 = ((int *)DAT_00498160)[2];

      fVar11 = ((int *)DAT_00498160)[1];

      fVar12 = *(float *)DAT_00498160;

      FUN_0044eda0(0, 0);

      if (0.0 < (*param_2 - *pfVar17) * ((fVar3 - fVar4) * fVar7 - (fVar5 - fVar6) * fVar8) +

                (param_2[1] - pfVar17[1]) * ((fVar5 - fVar6) * fVar9 - (fVar1 - fVar2) * fVar10) +

                (param_2[2] - pfVar17[2]) * ((fVar1 - fVar2) * fVar11 - (fVar3 - fVar4) * fVar12)) {

        return 0;

      }

      pfVar17 = pfVar18;

    } while (uVar15 < uVar16);

  }

  return 1;

}
