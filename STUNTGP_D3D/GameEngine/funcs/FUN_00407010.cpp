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
extern int DAT_00472b9c;
extern int DAT_00482688;
extern int DAT_0048268c;
extern int DAT_00482690;
extern int DAT_00499fb8;
extern int DAT_0049a160;
extern int DAT_004d5bb8;
extern int DAT_00612cfc;
extern int _DAT_0049a174;

// Forward declarations for callees
void FUN_00406ea0(void);
void __fastcall FUN_004288d0(int param_1,float *param_2);
int __fastcall FUN_0042f1f0(int param_1);
void __fastcall FUN_0044eda0(float *param_1,float *param_2);
void FUN_0046291a(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00407010



void FUN_00407010(void)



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

  int iVar13;

  int iVar14;

  uint uVar15;

  float fVar16;

  float *pfVar17;

  float10 fVar18;

  float local_5c;

  float local_58;

  float local_54;

  float local_4c;

  float local_48;

  float local_44;

  float local_3c;

  float local_38;

  float local_34;

  float local_8;

  

  if (*(int *)(DAT_004d5bb8 + 0x2678) != 0) {

    FUN_00406ea0();

    return;

  }

  if (*(int *)(DAT_004d5bb8 + 0x2670) != 0) {

    *(int *)(DAT_004d5bb8 + 0x2670) = *(int *)(DAT_004d5bb8 + 0x2670) + -1;

    return;

  }

  if (*(int *)(DAT_004d5bb8 + 0x1fd8) != 0) {

    return;

  }

  FUN_004288d0(_DAT_0049a174 + 100.0, 0);

  FUN_004288d0(_DAT_0049a174 + 200.0, 0);

  *(undefined4 *)(DAT_004d5bb8 + 0x2684) = 0;

  fVar1 = local_3c - local_4c;

  fVar2 = local_38 - local_48;

  fVar3 = local_34 - local_44;

  FUN_0044eda0(0, 0);

  if (local_8 < 1.0) {

    return;

  }

  fVar7 = DAT_00482690 * fVar2;

  fVar8 = DAT_0048268c * fVar3;

  fVar9 = DAT_00482688 * fVar3;

  fVar10 = DAT_00482690 * fVar1;

  fVar11 = DAT_0048268c * fVar1;

  fVar12 = DAT_00482688 * fVar2;

  FUN_0044eda0(0, 0);

  iVar13 = DAT_004d5bb8;

  if (local_8 < 0.9) {

    return;

  }

  pfVar17 = (float *)(&DAT_00499fb8 + *(int *)(DAT_004d5bb8 + 0x2674) * 3);

  fVar18 = (long double)0;

  fVar16 = *pfVar17;

  for (; (0.0 < fVar16 && (*pfVar17 < (float)fVar18)); pfVar17 = pfVar17 + 3) {

    fVar16 = pfVar17[3];

    *(int *)(iVar13 + 0x2674) = *(int *)(iVar13 + 0x2674) + 1;

  }

  if (*pfVar17 == 0.0) {

    return;

  }

  fVar16 = *(float *)(DAT_0049a160 + 0x18) * *pfVar17 * 0.01;

  FUN_004288d0(fVar16, 0);

  iVar13 = DAT_004d5bb8;

  *(float *)(DAT_004d5bb8 + 0x2684) = fVar16;

  fVar4 = local_5c - *(float *)(iVar13 + 0x1bac);

  fVar6 = local_58 - *(float *)(iVar13 + 0x1bb0);

  fVar5 = local_54 - *(float *)(iVar13 + 0x1bb4);

  if (400.0 < ABS(fVar4 * fVar1 + fVar6 * fVar2 + fVar5 * fVar3)) {

    return;

  }

  if (pfVar17[1] <

      ABS(fVar4 * (fVar7 - fVar8) + fVar6 * (fVar9 - fVar10) + fVar5 * (fVar11 - fVar12))) {

    return;

  }

  iVar14 = __ftol(0);

  uVar15 = FUN_0042f1f0(0);

  iVar13 = DAT_004d5bb8;

  if (iVar14 < (int)((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f))) {

    *(undefined4 *)(DAT_004d5bb8 + 0x267c) = 5;

    *(undefined4 *)(iVar13 + 0x2678) = 0x78;

    return;

  }

  fVar1 = pfVar17[2];

  if (fVar1 == 0.0) {

    if (*(float *)(DAT_004d5bb8 + 0x1cf0) < 66.666664) {

      return;

    }

    fVar16 = 0.0;

    goto LAB_00407369;

  }

  if (fVar1 == 1.4013e-45) {

    if (*(float *)(DAT_004d5bb8 + 0x1cf0) < 66.666664) {

      return;

    }

    if (*(float *)(DAT_004d5bb8 + 0x1cf0) < 91.666664) {

      fVar16 = 0.0;

      goto LAB_00407369;

    }

  }

  else {

    if (fVar1 != 2.8026e-45) {

      if (fVar16 == 4.2039e-45) {

        return;

      }

      goto LAB_00407369;

    }

    if (*(float *)(DAT_004d5bb8 + 0x1cf0) < 66.666664) {

      return;

    }

    if (*(float *)(DAT_004d5bb8 + 0x1cf0) < 91.666664) {

      fVar16 = 0.0;

      goto LAB_00407369;

    }

    if (108.333336 <= *(float *)(DAT_004d5bb8 + 0x1cf0)) {

      fVar16 = 2.8026e-45;

      goto LAB_00407369;

    }

  }

  fVar16 = 1.4013e-45;

LAB_00407369:

  *(undefined4 *)(DAT_004d5bb8 + 0x7234) = DAT_00612cfc;

  uVar15 = FUN_0042f1f0(0);

  iVar13 = DAT_004d5bb8;

  fVar1 = pfVar17[2];

  *(undefined4 *)(DAT_004d5bb8 + 0x267c) =

       *(undefined4 *)

        (&DAT_00472b9c +

        (((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) + (int)fVar16 * 8) * 4);

  *(float *)(iVar13 + 0x2680) = fVar1;

  *(int *)(iVar13 + 0x2678) = ((int)fVar16 * 3 + 3) * 0x28;

  *(int *)(iVar13 + 0x2674) = *(int *)(iVar13 + 0x2674) + 1;

  return;

}
