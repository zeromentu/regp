#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#include <math.h>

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
extern int _DAT_004d5b70;
extern int _DAT_004d5b74;
extern int _DAT_004d5b78;
extern int _DAT_004d5b80;
extern int _DAT_004d5b84;
extern int _DAT_004d5b88;
extern int _DAT_004d5b90;
extern int _DAT_004d5b94;
extern int _DAT_004d5b98;

// Forward declarations for callees
int FUN_004062b0(void);
int FUN_0040e290(void);
int FUN_0040e7a0(void);
int FUN_0040edd0(void);
int FUN_0040efe0(void);
int FUN_0040f250(void);
int FUN_0040f3c0(void);
int FUN_0040f3f0(int, int, int);
int FUN_0040f4a0(int);
int FUN_0040f570(void);
int FUN_0040f5b0(int, int, int, int);
int FUN_0040f730(void);
int FUN_0040f880(void);
int FUN_0040fb00(void);
int FUN_0040fb30(void);
int FUN_0040fbb0(void);
int FUN_00412470(void);
int FUN_00413430(void);
void FUN_00413450(void);
void __fastcall FUN_0044ed40(float *param_1);
int FUN_0044f050(int, int);
int FUN_0044f800(int);

#define ABS(x) ((x) < 0 ? -(x) : (x))
#define SQRT(x) ((float)sqrt((double)(x)))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0040fc90



void FUN_0040fc90(void)



{

  float *pfVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  undefined4 uVar8;

  float fVar9;

  float fVar10;

  float fVar11;

  undefined4 uVar12;

  float fVar13;

  float fVar14;

  float fVar15;

  float fVar16;

  float fVar17;

  float fVar18;

  float fVar19;

  float fVar20;

  float fVar21;

  float fVar22;

  float fVar23;

  float fVar24;

  float fVar25;

  float fVar26;

  float fVar27;

  float fVar28;

  int iVar29;

  float *pfVar30;

  int iVar31;

  int iVar32;

  float local_24;

  float local_20;

  float local_1c;

  float local_18;

  float local_14;

  float local_10;

  float local_c;

  undefined4 local_8;

  

  FUN_0040e7a0();

  FUN_0040f3c0();

  FUN_0040fb30();

  iVar29 = DAT_004d5bb8;

  *(float *)(DAT_004d5bb8 + 0x1fe4) =

       *(float *)(DAT_004d5bb8 + 0x1fe0) + *(float *)(DAT_004d5bb8 + 0x1fe4);

  *(float *)(iVar29 + 0x207c) = *(float *)(iVar29 + 0x2078) + *(float *)(iVar29 + 0x207c);

  *(float *)(iVar29 + 0x2114) = *(float *)(iVar29 + 0x2110) + *(float *)(iVar29 + 0x2114);

  *(float *)(iVar29 + 0x21ac) = *(float *)(iVar29 + 0x21a8) + *(float *)(iVar29 + 0x21ac);

  if (416.66666 < *(float *)(iVar29 + 0x1fe4)) {

    *(undefined4 *)(iVar29 + 0x1fe4) = 0x43d05555;

  }

  if (*(float *)(iVar29 + 0x1fe4) < -416.66666) {

    *(undefined4 *)(iVar29 + 0x1fe4) = 0xc3d05555;

  }

  if (416.66666 < *(float *)(iVar29 + 0x207c)) {

    *(undefined4 *)(iVar29 + 0x207c) = 0x43d05555;

  }

  if (*(float *)(iVar29 + 0x207c) < -416.66666) {

    *(undefined4 *)(iVar29 + 0x207c) = 0xc3d05555;

  }

  if (416.66666 < *(float *)(iVar29 + 0x2114)) {

    *(undefined4 *)(iVar29 + 0x2114) = 0x43d05555;

  }

  if (*(float *)(iVar29 + 0x2114) < -416.66666) {

    *(undefined4 *)(iVar29 + 0x2114) = 0xc3d05555;

  }

  if (416.66666 < *(float *)(iVar29 + 0x21ac)) {

    *(undefined4 *)(iVar29 + 0x21ac) = 0x43d05555;

  }

  if (*(float *)(iVar29 + 0x21ac) < -416.66666) {

    *(undefined4 *)(iVar29 + 0x21ac) = 0xc3d05555;

  }

  if (ABS(*(float *)(iVar29 + 0x1fe4)) < 0.0) {

    FUN_00413430();

    iVar29 = DAT_004d5bb8;

  }

  if (ABS(*(float *)(iVar29 + 0x207c)) < 0.0) {

    FUN_00413430();

    iVar29 = DAT_004d5bb8;

  }

  if (ABS(*(float *)(iVar29 + 0x21ac)) < 0.0) {

    FUN_00413430();

    iVar29 = DAT_004d5bb8;

  }

  if (ABS(*(float *)(iVar29 + 0x2114)) < 0.0) {

    FUN_00413430();

    iVar29 = DAT_004d5bb8;

  }

  iVar31 = 0;

  *(undefined4 *)(iVar29 + 0x1f28) = 0;

  FUN_0044f800(*(undefined4 *)(iVar29 + 0x1cf4));

  iVar29 = DAT_004d5bb8;

  fVar5 = *(float *)(DAT_004d5bb8 + 0x1cbc);

  fVar6 = *(float *)(DAT_004d5bb8 + 0x1cc0);

  fVar7 = *(float *)(DAT_004d5bb8 + 0x1cc4);

  uVar8 = *(undefined4 *)(DAT_004d5bb8 + 0x1cc8);

  fVar9 = *(float *)(DAT_004d5bb8 + 0x1ccc);

  fVar10 = *(float *)(DAT_004d5bb8 + 0x1cd0);

  fVar11 = *(float *)(DAT_004d5bb8 + 0x1cd4);

  uVar12 = *(undefined4 *)(DAT_004d5bb8 + 0x1cd8);

  local_14 = *(float *)(DAT_004d5bb8 + 0x1cdc);

  local_10 = *(float *)(DAT_004d5bb8 + 0x1ce0);

  local_c = *(float *)(DAT_004d5bb8 + 0x1ce4);

  fVar20 = _DAT_004d5b90 * local_c;

  fVar28 = _DAT_004d5b80 * local_10;

  local_8 = *(undefined4 *)(DAT_004d5bb8 + 0x1ce8);

  fVar27 = _DAT_004d5b70 * local_14;

  fVar24 = _DAT_004d5b94 * local_c;

  fVar25 = _DAT_004d5b84 * local_10;

  fVar26 = _DAT_004d5b74 * local_14;

  fVar21 = _DAT_004d5b98 * local_c;

  fVar22 = _DAT_004d5b88 * local_10;

  fVar23 = _DAT_004d5b78 * local_14;

  fVar17 = _DAT_004d5b70 * fVar5 + _DAT_004d5b80 * fVar6 + _DAT_004d5b90 * fVar7;

  fVar18 = _DAT_004d5b74 * fVar5 + _DAT_004d5b84 * fVar6 + _DAT_004d5b94 * fVar7;

  fVar13 = *(float *)(DAT_004d5bb8 + 0x224);

  fVar14 = *(float *)(DAT_004d5bb8 + 0x228);

  fVar19 = _DAT_004d5b78 * fVar5 + _DAT_004d5b88 * fVar6 + _DAT_004d5b98 * fVar7;

  fVar2 = *(float *)(DAT_004d5bb8 + 0x230);

  fVar3 = fVar2 * 0.5;

  *(float *)(DAT_004d5bb8 + 0x284c) = fVar3 * local_14;

  *(float *)(iVar29 + 0x2850) = fVar3 * local_10;

  *(float *)(iVar29 + 0x2854) = fVar3 * local_c;

  *(float *)(iVar29 + 0x284c) = *(float *)(iVar29 + 0x284c) + *(float *)(iVar29 + 0x1bac);

  *(float *)(iVar29 + 0x2850) = *(float *)(iVar29 + 0x2850) + *(float *)(iVar29 + 0x1bb0);

  *(float *)(iVar29 + 0x2854) = *(float *)(iVar29 + 0x2854) + *(float *)(iVar29 + 0x1bb4);

  fVar2 = fVar2 * -0.5;

  *(float *)(iVar29 + 0x285c) = fVar2 * local_14;

  *(float *)(iVar29 + 0x2860) = fVar2 * local_10;

  *(float *)(iVar29 + 0x2864) = fVar2 * local_c;

  *(float *)(iVar29 + 0x285c) = *(float *)(iVar29 + 0x285c) + *(float *)(iVar29 + 0x1bac);

  *(float *)(iVar29 + 0x2860) = *(float *)(iVar29 + 0x2860) + *(float *)(iVar29 + 0x1bb0);

  *(float *)(iVar29 + 0x2864) = *(float *)(iVar29 + 0x1bb4) + *(float *)(iVar29 + 0x2864);

  local_24 = 0.0;

  fVar2 = fVar19 * *(float *)(iVar29 + 0x1c94) +

          fVar18 * *(float *)(iVar29 + 0x1c90) + fVar17 * *(float *)(iVar29 + 0x1c8c);

  local_20 = -(fVar2 * fVar17 * local_14 + fVar2 * fVar18 * local_10 + fVar2 * fVar19 * local_c);

  if (local_20 <= 0.5) {

    if (local_20 < -0.5) {

      local_20 = -0.5;

    }

  }

  else {

    local_20 = 0.5;

  }

  fVar15 = local_c * *(float *)(iVar29 + 0x1c94) +

           local_10 * *(float *)(iVar29 + 0x1c90) + local_14 * *(float *)(iVar29 + 0x1c8c);

  fVar2 = *(float *)(iVar29 + 0x1c8c);

  fVar3 = *(float *)(iVar29 + 0x1c90);

  fVar4 = *(float *)(iVar29 + 0x1c94);

  fVar16 = -(fVar15 * local_14 * fVar17 + fVar15 * local_10 * fVar18 + fVar15 * local_c * fVar19);

  fVar17 = -(fVar16 * fVar17 * fVar5 + fVar16 * fVar18 * fVar6 + fVar16 * fVar19 * fVar7);

  fVar18 = -fVar17;

  iVar32 = 0;

  fVar19 = fVar7 * *(float *)(iVar29 + 0x1c94) +

           fVar6 * *(float *)(iVar29 + 0x1c90) + fVar5 * *(float *)(iVar29 + 0x1c8c);

  fVar13 = (1.0 - fVar13) * fVar17 + fVar19;

  fVar19 = (1.0 - fVar14) * fVar17 + fVar19;

  local_1c = 0.0;

  *(float *)(iVar29 + 0x1ff4) = fVar19;

  *(float *)(iVar29 + 0x208c) = fVar19;

  *(float *)(iVar29 + 0x2124) = fVar13;

  *(float *)(iVar29 + 0x21bc) = fVar13;

  do {

    *(undefined4 *)(iVar31 + 0x2010 + iVar29) = 0;

    if (8.515625 < *(float *)(iVar31 + 0x1fec + iVar29)) {

      if ((int)local_1c < 0x20) {

        pfVar30 = &local_24;

        local_18 = fVar15;

      }

      else {

        pfVar30 = &local_20;

        local_18 = (fVar23 + fVar22 + fVar21) * fVar4 +

                   (fVar26 + fVar25 + fVar24) * fVar3 + (fVar27 + fVar28 + fVar20) * fVar2;

      }

      fVar13 = *(float *)(iVar31 + 0x1fe4 + iVar29) - local_18;

      FUN_0040f5b0(*(undefined4 *)(iVar31 + 0x2014 + iVar29),

                   *(undefined4 *)(iVar31 + 0x2018 + iVar29),

                   *(undefined4 *)(iVar31 + 0x1fec + iVar29),iVar32);

      fVar13 = fVar13 * 0.5;

      *(float *)(iVar31 + 0x1fe4 + DAT_004d5bb8) =

           *(float *)(iVar31 + 0x1fe4 + DAT_004d5bb8) - fVar13;

      *pfVar30 = fVar13 + *pfVar30;

      FUN_0040f3f0(local_18,(int)(pfVar30),iVar32);

      *(float *)(DAT_004d5bb8 + 0x1f28) =

           *(float *)(iVar31 + 0x1ffc + DAT_004d5bb8) + *(float *)(DAT_004d5bb8 + 0x1f28);

      FUN_0040f880();

      iVar29 = DAT_004d5bb8;

    }

    local_1c = (float)((int)local_1c + 0x10);

    iVar32 = iVar32 + 1;

    iVar31 = iVar31 + 0x98;

  } while ((int)local_1c < 0x40);

  local_20 = local_20 * 0.5;

  local_24 = local_24 * 0.5;

  local_18 = (*(float *)(iVar29 + 0x208c) + *(float *)(iVar29 + 0x1ff4)) * 0.5;

  local_1c = (*(float *)(iVar29 + 0x21bc) + *(float *)(iVar29 + 0x2124)) * 0.5;

  FUN_0040f4a0(fVar15);

  iVar29 = DAT_004d5bb8;

  local_20 = fVar15 + local_20;

  local_24 = fVar15 + local_24;

  *(float *)(DAT_004d5bb8 + 0x286c) = local_20 * local_14 + local_1c * fVar5 + fVar18 * fVar5;

  *(float *)(iVar29 + 0x2870) = local_20 * local_10 + local_1c * fVar6 + fVar18 * fVar6;

  *(float *)(iVar29 + 0x2874) = local_20 * local_c + local_1c * fVar7 + fVar18 * fVar7;

  *(float *)(iVar29 + 0x287c) = local_24 * local_14 + local_18 * fVar5;

  *(float *)(iVar29 + 0x2880) = local_24 * local_10 + local_18 * fVar6;

  *(float *)(iVar29 + 0x2884) = local_24 * local_c + local_18 * fVar7;

  FUN_0040fbb0();

  iVar29 = DAT_004d5bb8;

  *(float *)(DAT_004d5bb8 + 0x284c) =

       *(float *)(DAT_004d5bb8 + 0x286c) + *(float *)(DAT_004d5bb8 + 0x284c);

  *(float *)(iVar29 + 0x2850) = *(float *)(iVar29 + 0x2870) + *(float *)(iVar29 + 0x2850);

  *(float *)(iVar29 + 0x2854) = *(float *)(iVar29 + 0x2874) + *(float *)(iVar29 + 0x2854);

  *(float *)(iVar29 + 0x285c) = *(float *)(iVar29 + 0x287c) + *(float *)(iVar29 + 0x285c);

  *(float *)(iVar29 + 0x2860) = *(float *)(iVar29 + 0x2880) + *(float *)(iVar29 + 0x2860);

  *(float *)(iVar29 + 0x2864) = *(float *)(iVar29 + 0x2884) + *(float *)(iVar29 + 0x2864);

  local_14 = *(float *)(iVar29 + 0x284c) - *(float *)(iVar29 + 0x285c);

  local_10 = *(float *)(iVar29 + 0x2850) - *(float *)(iVar29 + 0x2860);

  local_c = *(float *)(iVar29 + 0x2854) - *(float *)(iVar29 + 0x2864);

  FUN_0044ed40(0);

  fVar2 = fVar11 * local_10;

  fVar5 = fVar10 * local_c;

  fVar6 = fVar9 * local_c;

  fVar7 = fVar11 * local_14;

  fVar13 = fVar10 * local_14;

  fVar14 = fVar9 * local_10;

  FUN_0044ed40(0);

  FUN_0044f050((int)(&local_14),DAT_004d5bb8 + 0x1bcc);

  iVar29 = DAT_004d5bb8;

  *(float *)(DAT_004d5bb8 + 0x1cbc) = fVar2 - fVar5;

  *(float *)(iVar29 + 0x1cc0) = fVar6 - fVar7;

  *(float *)(iVar29 + 0x1cc4) = fVar13 - fVar14;

  *(undefined4 *)(iVar29 + 0x1cc8) = uVar8;

  *(float *)(iVar29 + 0x1ccc) = fVar9;

  *(float *)(iVar29 + 0x1cd0) = fVar10;

  *(float *)(iVar29 + 0x1cd4) = fVar11;

  *(undefined4 *)(iVar29 + 0x1cd8) = uVar12;

  *(float *)(iVar29 + 0x1cdc) = local_14;

  *(float *)(iVar29 + 0x1ce0) = local_10;

  *(float *)(iVar29 + 0x1ce4) = local_c;

  *(undefined4 *)(iVar29 + 0x1ce8) = local_8;

  pfVar30 = (float *)(iVar29 + 0x1c8c);

  pfVar1 = (float *)(iVar29 + 0x1c9c);

  *pfVar1 = *pfVar30;

  *(undefined4 *)(iVar29 + 0x1ca0) = *(undefined4 *)(iVar29 + 0x1c90);

  *(undefined4 *)(iVar29 + 0x1ca4) = *(undefined4 *)(iVar29 + 0x1c94);

  *(undefined4 *)(iVar29 + 0x1ca8) = *(undefined4 *)(iVar29 + 0x1c98);

  *pfVar30 = (*(float *)(iVar29 + 0x287c) + *(float *)(iVar29 + 0x286c)) * 0.5;

  *(float *)(iVar29 + 0x1c90) = (*(float *)(iVar29 + 0x2880) + *(float *)(iVar29 + 0x2870)) * 0.5;

  *(float *)(iVar29 + 0x1c94) = (*(float *)(iVar29 + 0x2884) + *(float *)(iVar29 + 0x2874)) * 0.5;

  fVar2 = fVar10 * *(float *)(iVar29 + 0x1ca0) +

          fVar9 * *pfVar1 + fVar11 * *(float *)(iVar29 + 0x1ca4);

  *pfVar30 = fVar9 * fVar2 + *pfVar30;

  *(float *)(iVar29 + 0x1c90) = fVar10 * fVar2 + *(float *)(iVar29 + 0x1c90);

  *(float *)(iVar29 + 0x1c94) = fVar2 * fVar11 + *(float *)(iVar29 + 0x1c94);

  *(float *)(iVar29 + 0x1cac) = *pfVar30 - *pfVar1;

  *(float *)(iVar29 + 0x1cb0) = *(float *)(iVar29 + 0x1c90) - *(float *)(iVar29 + 0x1ca0);

  *(float *)(iVar29 + 0x1cb4) = *(float *)(iVar29 + 0x1c94) - *(float *)(iVar29 + 0x1ca4);

  if (*(int *)(iVar29 + 0x1fd8) == 1) {

    fVar2 = SQRT(*(float *)(iVar29 + 0x1c94) * *(float *)(iVar29 + 0x1c94) +

                 *(float *)(iVar29 + 0x1c90) * *(float *)(iVar29 + 0x1c90) + *pfVar30 * *pfVar30);

  }

  else {

    fVar2 = local_c * *(float *)(iVar29 + 0x1c94) +

            local_10 * *(float *)(iVar29 + 0x1c90) + local_14 * *pfVar30;

  }

  *(float *)(iVar29 + 0x1cf0) = fVar2;

  pfVar30 = (float *)(iVar29 + 0x1fe8);

  iVar31 = 4;

  do {

    if (1e-05 <= ABS(*(float *)(iVar29 + 0x1cf0))) {

      *pfVar30 = pfVar30[-1] / *(float *)(iVar29 + 0x1cf0) - 1.0;

    }

    else {

      *pfVar30 = 0.0;

    }

    pfVar30 = pfVar30 + 0x26;

    iVar31 = iVar31 + -1;

  } while (iVar31 != 0);

  FUN_0040f250();

  FUN_0040edd0();

  FUN_0040efe0();

  FUN_0040f570();

  FUN_0040fb00();

  FUN_00413450();

  FUN_00412470();

  FUN_004062b0();

  FUN_0040e290();

  FUN_0040f730();

  return;

}
