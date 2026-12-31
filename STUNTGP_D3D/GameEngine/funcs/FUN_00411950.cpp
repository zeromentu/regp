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

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);

// FUNCTION: STUNTGP_D3D 0x00411950
void FUN_00411950(void)



{

  int iVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  float fVar10;

  int iVar11;

  int iVar12;

  

  iVar11 = DAT_004d5bb8;

  fVar2 = -(DAT_00482688 * *(float *)(DAT_004d5bb8 + 0x1cdc) +

           DAT_0048268c * *(float *)(DAT_004d5bb8 + 0x1ce0) +

           DAT_00482690 * *(float *)(DAT_004d5bb8 + 0x1ce4));

  if (-(DAT_00482688 * *(float *)(DAT_004d5bb8 + 0x1ccc) +

       DAT_0048268c * *(float *)(DAT_004d5bb8 + 0x1cd0) +

       DAT_00482690 * *(float *)(DAT_004d5bb8 + 0x1cd4)) < 0.0) {

    if (fVar2 < 0.0) {

      iVar12 = 5;

      if (fVar2 <= -0.7071068) {

        iVar12 = 6;

      }

    }

    else if (fVar2 < 0.7071068) {

      iVar12 = 4;

    }

    else {

      iVar12 = 3;

    }

  }

  else if (fVar2 < 0.0) {

    if (fVar2 <= -0.7071068) {

      iVar12 = 7;

    }

    else {

      iVar12 = 8;

    }

  }

  else if (fVar2 < 0.7071068) {

    iVar12 = 1;

  }

  else {

    iVar12 = 2;

  }

  iVar1 = *(int *)(DAT_004d5bb8 + 0x6da4);

  if ((*(int *)(DAT_004d5bb8 + 0x6db4 + iVar1 * 4) != iVar12) && (iVar1 < 0x40)) {

    *(int *)(DAT_004d5bb8 + 0x6da4) = iVar1 + 1;

    *(int *)(iVar11 + 0x6db4 + (iVar1 + 1) * 4) = iVar12;

  }

  fVar4 = DAT_00482688 * *(float *)(iVar11 + 0x1c8c) +

          DAT_00482690 * *(float *)(iVar11 + 0x1c94) + DAT_0048268c * *(float *)(iVar11 + 0x1c90);

  fVar2 = *(float *)(iVar11 + 0x1c8c) - DAT_00482688 * fVar4;

  fVar3 = *(float *)(iVar11 + 0x1c90) - DAT_0048268c * fVar4;

  fVar5 = *(float *)(iVar11 + 0x1c94) - fVar4 * DAT_00482690;

  FUN_0044ed40(0);

  fVar4 = DAT_00482690 * fVar3;

  fVar6 = DAT_0048268c * fVar5;

  fVar7 = DAT_00482688 * fVar5;

  fVar8 = DAT_00482690 * fVar2;

  fVar9 = DAT_0048268c * fVar2;

  fVar10 = DAT_00482688 * fVar3;

  FUN_0044ed40(0);

  iVar11 = DAT_004d5bb8;

  fVar4 = (fVar9 - fVar10) * *(float *)(DAT_004d5bb8 + 0x1ce4) +

          (fVar7 - fVar8) * *(float *)(DAT_004d5bb8 + 0x1ce0) +

          (fVar4 - fVar6) * *(float *)(DAT_004d5bb8 + 0x1cdc);

  if (fVar5 * *(float *)(DAT_004d5bb8 + 0x1ce4) +

      fVar3 * *(float *)(DAT_004d5bb8 + 0x1ce0) + fVar2 * *(float *)(DAT_004d5bb8 + 0x1cdc) < 0.0) {

    if (fVar4 < 0.0) {

      iVar12 = 5;

      if (fVar4 <= -0.7071068) {

        iVar12 = 6;

      }

    }

    else if (fVar4 < 0.7071068) {

      iVar12 = 4;

    }

    else {

      iVar12 = 3;

    }

  }

  else if (fVar4 < 0.0) {

    if (fVar4 <= -0.7071068) {

      iVar12 = 7;

    }

    else {

      iVar12 = 8;

    }

  }

  else if (fVar4 < 0.7071068) {

    iVar12 = 1;

  }

  else {

    iVar12 = 2;

  }

  iVar1 = *(int *)(DAT_004d5bb8 + 0x6da8);

  if ((*(int *)(DAT_004d5bb8 + 0x6eb4 + iVar1 * 4) != iVar12) && (iVar1 < 0x40)) {

    *(int *)(DAT_004d5bb8 + 0x6da8) = iVar1 + 1;

    *(int *)(iVar11 + 0x6eb4 + (iVar1 + 1) * 4) = iVar12;

  }

  return;

}
