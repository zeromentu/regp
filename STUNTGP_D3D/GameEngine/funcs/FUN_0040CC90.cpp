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
int FUN_00413430(void);
void __fastcall FUN_00414ac0(int param_1);
void FUN_00415630(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x0040cc90
void FUN_0040cc90(void)



{

  float fVar1;

  float fVar2;

  int iVar3;

  int iVar4;

  uint uVar5;

  

  iVar4 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x71ec) == 0) {

    return;

  }

  *(undefined4 *)(DAT_004d5bb8 + 0x22b8) = *(undefined4 *)(DAT_004d5bb8 + 0x22c0);

  *(undefined4 *)(iVar4 + 0x22c0) = 0;

  if (*(int *)(iVar4 + 0x1f10) == 0) {

LAB_0040ccd7:

    if (*(char *)(iVar4 + 0x22aa) == '\0') {

LAB_0040ce27:

      iVar3 = *(int *)(iVar4 + 0x229c) + -0x28;

      *(int *)(iVar4 + 0x229c) = iVar3;

      if (iVar3 < 0) {

        *(undefined4 *)(iVar4 + 0x229c) = 0;

      }

      goto LAB_0040ce3e;

    }

  }

  else if (*(char *)(iVar4 + 0x22ab) == '\0') {

    if (*(int *)(iVar4 + 0x1f10) == 0) goto LAB_0040ccd7;

    goto LAB_0040ce27;

  }

  *(undefined4 *)(iVar4 + 0x22c0) = 1;

  fVar1 = *(float *)(iVar4 + 5000 + *(int *)(iVar4 + 0x229c) * 4);

  *(int *)(iVar4 + 0x229c) = *(int *)(iVar4 + 0x229c) + 6;

  fVar1 = -(fVar1 * *(float *)(iVar4 + 0xd58));

  if (*(char *)(iVar4 + 0x22b0) == '\0') {

    if (*(float *)(iVar4 + 0x1fe4) < 0.0) {

      fVar1 = -fVar1;

    }

    fVar2 = fVar1 * *(float *)(iVar4 + 0xd5c);

    *(float *)(iVar4 + 0x1fe0) = fVar2;

    *(float *)(iVar4 + 0x2078) = fVar2;

    fVar1 = (1.0 - *(float *)(iVar4 + 0xd5c)) * fVar1;

    *(float *)(iVar4 + 0x2110) = fVar1;

    *(float *)(iVar4 + 0x21a8) = fVar1;

    fVar2 = ABS(fVar2) + ABS(fVar2);

    fVar1 = ABS(fVar1) + ABS(fVar1);

    if (ABS(*(float *)(iVar4 + 0x1fe4)) < fVar2) {

      FUN_00413430();

      iVar4 = DAT_004d5bb8;

    }

    if (ABS(*(float *)(iVar4 + 0x207c)) < fVar2) {

      FUN_00413430();

      iVar4 = DAT_004d5bb8;

    }

    if (ABS(*(float *)(iVar4 + 0x2114)) < fVar1) {

      FUN_00413430();

      iVar4 = DAT_004d5bb8;

    }

    if (ABS(*(float *)(iVar4 + 0x21ac)) < fVar1) {

      FUN_00413430();

    }

    uVar5 = 0;

    do {

      FUN_00414ac0(0);

      uVar5 = uVar5 + 1;

    } while (uVar5 < 4);

    FUN_00415630();

    iVar4 = DAT_004d5bb8;

  }

  else {

    *(undefined4 *)(iVar4 + 0x1fe4) = 0;

    *(undefined4 *)(iVar4 + 0x207c) = 0;

    FUN_00415630();

    iVar4 = DAT_004d5bb8;

  }

LAB_0040ce3e:

  if (0x7f < *(int *)(iVar4 + 0x229c)) {

    *(undefined4 *)(iVar4 + 0x229c) = 0x7f;

  }

  return;

}
