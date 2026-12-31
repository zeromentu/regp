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

// Forward declarations for callees
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x00418e10
void __fastcall FUN_00418e10(float *param_1,int param_2,uint *param_3)



{

  int iVar1;

  float *pfVar2;

  int iVar3;

  uint uVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  int iVar9;

  uint uVar10;

  uint uVar11;

  float local_1c;

  int local_c;

  

  iVar3 = *(int *)(param_2 + 4);

  uVar10 = *param_3;

  local_c = 0;

  while( true ) {

    while( true ) {

      uVar4 = *(uint *)(param_2 + 8);

      if ((int)uVar10 < 0) {

        uVar11 = uVar4 - -uVar10 % uVar4;

      }

      else {

        uVar11 = uVar10 % uVar4;

      }

      iVar9 = ((uVar11 + 1) % uVar4) * 0x10;

      iVar1 = iVar9 + iVar3;

      fVar5 = *(float *)(iVar9 + iVar3) - *(float *)(uVar11 * 0x10 + iVar3);

      pfVar2 = (float *)(uVar11 * 0x10 + iVar3);

      fVar6 = *(float *)(iVar1 + 4) - pfVar2[1];

      fVar7 = *(float *)(iVar1 + 8) - pfVar2[2];

      FUN_0044eda0(0, 0);

      fVar8 = (*param_1 - *pfVar2) * fVar5 +

              (param_1[1] - pfVar2[1]) * fVar6 + (param_1[2] - pfVar2[2]) * fVar7;

      if (fVar8 < 0.0) break;

      if ((fVar8 < local_1c) || (local_c < 0)) goto LAB_00418ef9;

      uVar10 = uVar10 + 1;

      local_c = 1;

    }

    if (0 < local_c) break;

    uVar10 = uVar10 - 1;

    local_c = -1;

  }

LAB_00418ef9:

  *param_3 = uVar10;

  iVar1 = DAT_004d5bb8;

  pfVar2 = (float *)(uVar11 * 0x10 + iVar3);

  *(float *)(DAT_004d5bb8 + 0x7664) = fVar8 * fVar5 + *pfVar2;

  *(float *)(iVar1 + 0x7668) = fVar8 * fVar6 + pfVar2[1];

  uVar4 = *(uint *)(param_2 + 8);

  *(float *)(iVar1 + 0x766c) = fVar8 * fVar7 + pfVar2[2];

  *(uint *)(iVar1 + 0x7650) = (uVar10 * 100) / uVar4;

  return;

}
