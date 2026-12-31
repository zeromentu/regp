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

// Forward declarations for callees
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x00405370
void __fastcall FUN_00405370(float *param_1,int param_2,uint *param_3,float *param_4)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  int iVar7;

  uint uVar8;

  uint uVar9;

  int iVar10;

  uint uVar11;

  float *pfVar12;

  int local_8;

  

  iVar7 = *(int *)(param_2 + 4);

  uVar11 = *param_3;

  local_8 = 0;

  while( true ) {

    while( true ) {

      uVar8 = *(uint *)(param_2 + 8);

      if ((int)uVar11 < 0) {

        uVar9 = uVar8 - -uVar11 % uVar8;

      }

      else {

        uVar9 = uVar11 % uVar8;

      }

      iVar10 = ((uVar9 + 1) % uVar8) * 0x10;

      fVar1 = *(float *)(iVar10 + iVar7);

      fVar2 = *(float *)(iVar7 + uVar9 * 0x10);

      iVar10 = iVar10 + iVar7;

      pfVar12 = (float *)(iVar7 + uVar9 * 0x10);

      fVar3 = *(float *)(iVar10 + 4);

      fVar4 = pfVar12[1];

      fVar5 = *(float *)(iVar10 + 8);

      fVar6 = pfVar12[2];

      FUN_0044eda0(0, 0);

      fVar1 = (*param_1 - *pfVar12) * (fVar1 - fVar2) +

              (param_1[1] - pfVar12[1]) * (fVar3 - fVar4) +

              (param_1[2] - pfVar12[2]) * (fVar5 - fVar6);

      if (fVar1 < 0.0) break;

      if ((fVar1 < 1.0) || ((float)local_8 < 0.0)) goto LAB_0040546e;

      uVar11 = uVar11 + 1;

      local_8 = 1;

    }

    if (0.0 < (float)local_8) break;

    uVar11 = uVar11 - 1;

    local_8 = -1;

  }

LAB_0040546e:

  iVar7 = *(int *)(param_2 + 8);

  *param_3 = uVar11;

  *param_4 = ((fVar1 / 1.0 + (float)(int)uVar11) * 100.0) / (float)iVar7;

  return;

}
