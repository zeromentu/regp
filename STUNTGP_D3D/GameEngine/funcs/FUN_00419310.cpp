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
extern char * PTR_DAT_004722d0;
extern const float _DAT_00482678;
extern const float _DAT_0048267c;
extern const float _DAT_00482680;
extern int DAT_00482688;
extern int DAT_0048268c;
extern int DAT_00482690;
extern int DAT_004d5bb8;
extern int DAT_004d5c9c;
extern int DAT_004d5ca4;
extern int DAT_0060f2b0;
extern int _DAT_0060f2e4;

// Forward declarations for callees
void FUN_00402580(void);
undefined4 * __fastcall FUN_00402590(int param_1);
void __fastcall FUN_004028d0(undefined4 param_1);
void FUN_00402ab0(undefined4 param_1);
int FUN_00403310(int);
void FUN_0040cc90(void);
int FUN_004143e0(int);
int FUN_00414420(int);
void __fastcall FUN_00418d90(int param_1);
void __fastcall FUN_00418e10(float *param_1,int param_2,uint *param_3);
uint FUN_004191f0(void);
void FUN_004192f0(void);
int FUN_00443700(void);
int FUN_00447a90(void);
int FUN_00447aa0(void);
void __fastcall FUN_0044ed40(float *param_1);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00419310



void FUN_00419310(void)



{

  int iVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  undefined4 uVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  float fVar10;

  float fVar11;

  undefined *puVar12;

  undefined1 uVar13;

  int iVar14;

  uint uVar15;

  int iVar16;

  

  if (DAT_004d5c9c == 0) {

    FUN_004192f0();

    return;

  }

  if (DAT_0060f2b0 == 1) {

    return;

  }

  if (*(int *)(DAT_004d5bb8 + 0x7648) != 1) {

    return;

  }

  FUN_00443700();

  fVar2 = _DAT_0060f2e4;

  iVar16 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x2250) = 0;

  fVar2 = fVar2 - *(float *)(iVar16 + 0x1cf0);

  if (*(int *)(iVar16 + 0x7650) < 0x4c) {

    if (fVar2 <= 0.0) {

      if (-16.666666 <= fVar2) {

        if (-3.3333333 <= fVar2) {

          *(float *)(iVar16 + 0x1cf8) = *(float *)(iVar16 + 0x1cf8) * 0.8;

          goto LAB_004194ab;

        }

        uVar13 = __ftol(0);

        *(undefined1 *)(iVar16 + 0x22ab) = uVar13;

      }

      else {

        *(float *)(iVar16 + 0x1c8c) = *(float *)(iVar16 + 0x1c8c) * 0.95;

        *(float *)(iVar16 + 0x1c90) = *(float *)(iVar16 + 0x1c90) * 0.95;

        *(float *)(iVar16 + 0x1c94) = *(float *)(iVar16 + 0x1c94) * 0.95;

        *(float *)(iVar16 + 0x1c8c) = _DAT_00482678 + *(float *)(iVar16 + 0x1c8c);

        *(float *)(iVar16 + 0x1c90) = _DAT_0048267c + *(float *)(iVar16 + 0x1c90);

        *(float *)(iVar16 + 0x1c94) = _DAT_00482680 + *(float *)(iVar16 + 0x1c94);

        *(undefined1 *)(iVar16 + 0x22ab) = 0;

      }

      *(undefined4 *)(iVar16 + 0x1cf8) = 0;

      *(undefined4 *)(iVar16 + 0x22bc) = 0;

      FUN_0040cc90();

      iVar16 = DAT_004d5bb8;

      goto LAB_004194ab;

    }

  }

  else {

    fVar2 = 10.0;

  }

  fVar2 = fVar2 * 0.1;

  if (1.0 < fVar2) {

    fVar2 = 1.0;

  }

  *(float *)(iVar16 + 0x1cf8) = fVar2;

  *(undefined1 *)(iVar16 + 0x22ab) = 0;

  *(undefined4 *)(iVar16 + 0x22bc) = 1;

LAB_004194ab:

  FUN_00418e10((float *)(iVar16 + 0x764c), 0, 0);

  fVar2 = *(float *)(DAT_004d5bb8 + 0x1bac) - *(float *)(DAT_004d5bb8 + 0x7664);

  fVar3 = *(float *)(DAT_004d5bb8 + 0x1bb0) - *(float *)(DAT_004d5bb8 + 0x7668);

  fVar4 = *(float *)(DAT_004d5bb8 + 0x1bb4) - *(float *)(DAT_004d5bb8 + 0x766c);

  fVar6 = DAT_00482688 * fVar2 + DAT_0048268c * fVar3 + DAT_00482690 * fVar4;

  fVar2 = ((DAT_00482688 * fVar6 + fVar2) * *(float *)(DAT_004d5bb8 + 0x1cbc) +

          (DAT_0048268c * fVar6 + fVar3) * *(float *)(DAT_004d5bb8 + 0x1cc0) +

          (fVar6 * DAT_00482690 + fVar4) * *(float *)(DAT_004d5bb8 + 0x1cc4)) * 0.005;

  if (0.1 < ABS(fVar2)) {

    if (fVar2 < 0.0) {

      FUN_00414420(-fVar2);

    }

    else {

      FUN_004143e0(fVar2);

    }

  }

  FUN_004191f0();

  if ((*(int *)(DAT_004d5bb8 + 0x7650) < 0xf) && (DAT_004d5ca4 == 0)) {

    FUN_00447a90();

    DAT_004d5ca4 = 1;

  }

  else if ((0x46 < *(int *)(DAT_004d5bb8 + 0x7650)) && (DAT_004d5ca4 == 1)) {

    FUN_00447aa0();

    DAT_004d5ca4 = 0;

  }

  PTR_DAT_004722d0 = (undefined *)FUN_00402590(0);

  if (PTR_DAT_004722d0 != (undefined *)0x0) {

    if (*(int *)(DAT_004d5bb8 + 0x7650) < 0x4b) {

      if (0x13 < *(int *)(DAT_004d5bb8 + 0x7650)) {

        iVar1 = *(int *)(DAT_004d5c9c + 4);

        uVar15 = *(uint *)(DAT_004d5c9c + 8) >> 1;

        iVar14 = uVar15 * 0x10;

        iVar16 = iVar1 + iVar14;

        fVar2 = *(float *)(iVar1 + iVar14);

        fVar3 = *(float *)(iVar16 + 4);

        fVar4 = *(float *)(iVar16 + 8);

        fVar6 = -DAT_00482688;

        fVar7 = -DAT_0048268c;

        uVar5 = *(undefined4 *)(iVar16 + 0xc);

        fVar8 = -DAT_00482690;

        fVar9 = fVar2 - *(float *)((uVar15 + 2) * 0x10 + iVar1);

        fVar10 = fVar3 - *(float *)(*(int *)(DAT_004d5c9c + 4) + 0x24 + iVar14);

        fVar11 = fVar4 - *(float *)(*(int *)(DAT_004d5c9c + 4) + 0x28 + iVar14);

        FUN_0044ed40(0);

        FUN_0044ed40(0);

        puVar12 = PTR_DAT_004722d0;

        *(float *)(PTR_DAT_004722d0 + 8) =

             fVar9 * -2000.0 + (fVar10 * fVar8 - fVar11 * fVar7) * -2500.0 + fVar2 + fVar6 * 2000.0;

        *(float *)(puVar12 + 0xc) =

             fVar10 * -2000.0 + (fVar11 * fVar6 - fVar9 * fVar8) * -2500.0 + fVar3 + fVar7 * 2000.0;

        *(float *)(puVar12 + 0x10) =

             fVar11 * -2000.0 + (fVar9 * fVar7 - fVar10 * fVar6) * -2500.0 + fVar4 + fVar8 * 2000.0;

        *(undefined4 *)(puVar12 + 0x14) = uVar5;

        *(float *)(puVar12 + 0x78) = *(float *)(puVar12 + 0x78) * 0.9;

        FUN_004028d0(0);

        FUN_00403310(0x4005c28f);

        FUN_00402ab0(0x4005c28f);

      }

    }

    else if (*(int *)(PTR_DAT_004722d0 + 4) != *(int *)(DAT_004d5bb8 + 0x22c8)) {

      FUN_004028d0(0);

    }

  }

  FUN_00402580();

  if (0x62 < *(int *)(DAT_004d5bb8 + 0x7650)) {

    FUN_00418d90(0);

  }

  return;

}
