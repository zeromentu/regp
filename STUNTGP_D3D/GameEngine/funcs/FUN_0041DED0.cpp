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
extern int DAT_00482688;
extern int DAT_0048268c;
extern int DAT_00482690;
extern int DAT_004d5bb8;
extern int DAT_00571328;

// Forward declarations for callees
void __fastcall FUN_0041d9c0(int param_1);
void __fastcall FUN_0044ed40(float *param_1);
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x0041ded0
void __fastcall FUN_0041ded0(float *param_1,int param_2,uint *param_3)



{

  int iVar1;

  int iVar2;

  uint uVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float *pfVar9;

  int iVar10;

  uint uVar11;

  uint uVar12;

  undefined4 local_24;

  float local_14;

  int local_c;

  

  iVar2 = *(int *)(param_2 + 4);

  uVar11 = *param_3;

  local_c = 0;

  while( true ) {

    while( true ) {

      uVar3 = *(uint *)(param_2 + 8);

      if ((int)uVar11 < 0) {

        uVar12 = uVar3 - -uVar11 % uVar3;

      }

      else {

        uVar12 = uVar11 % uVar3;

      }

      iVar10 = ((uVar12 + 1) % uVar3) * 0x10;

      iVar1 = iVar10 + iVar2;

      fVar4 = *(float *)(iVar10 + iVar2) - *(float *)(uVar12 * 0x10 + iVar2);

      pfVar9 = (float *)(uVar12 * 0x10 + iVar2);

      fVar5 = *(float *)(iVar1 + 4) - pfVar9[1];

      fVar6 = *(float *)(iVar1 + 8) - pfVar9[2];

      FUN_0044eda0(0, 0);

      fVar7 = (*param_1 - *pfVar9) * fVar4 +

              (param_1[1] - pfVar9[1]) * fVar5 + (param_1[2] - pfVar9[2]) * fVar6;

      if (fVar7 < 0.0) break;

      if ((fVar7 < local_14) || (local_c < 0)) goto LAB_0041dfb9;

      uVar11 = uVar11 + 1;

      local_c = 1;

    }

    if (0 < local_c) break;

    uVar11 = uVar11 - 1;

    local_c = -1;

  }

LAB_0041dfb9:

  *param_3 = uVar11;

  FUN_0041d9c0(0);

  iVar10 = DAT_00571328;

  iVar1 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x23b4) = *(undefined4 *)(DAT_004d5bb8 + 0x23b0);

  *(float *)(iVar1 + 0x23b0) =

       ((fVar7 / local_14 + (float)*(int *)(iVar1 + 0x24a4)) * 100.0) / (float)*(int *)(iVar10 + 8);

  *(float *)(iVar1 + 0x24c0) = fVar4;

  fVar8 = DAT_00482690;

  *(float *)(iVar1 + 0x24c4) = fVar5;

  *(float *)(iVar1 + 0x24c8) = fVar6;

  *(undefined4 *)(iVar1 + 0x24cc) = local_24;

  *(float *)(iVar1 + 0x24d0) = fVar8 * fVar5 - DAT_0048268c * fVar6;

  *(float *)(iVar1 + 0x24d4) = DAT_00482688 * fVar6 - DAT_00482690 * fVar4;

  *(float *)(iVar1 + 0x24d8) = DAT_0048268c * fVar4 - DAT_00482688 * fVar5;

  FUN_0044ed40(0);

  iVar1 = DAT_004d5bb8;

  pfVar9 = (float *)(iVar2 + uVar12 * 0x10);

  *(float *)(DAT_004d5bb8 + 0x24b0) = fVar7 * fVar4 + *pfVar9;

  *(float *)(iVar1 + 0x24b4) = fVar7 * fVar5 + pfVar9[1];

  *(float *)(iVar1 + 0x24b8) = fVar7 * fVar6 + pfVar9[2];

  return;

}
