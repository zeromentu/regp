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
extern int DAT_00576be0;
extern int DAT_0060df98;
extern int DAT_0060f2b0;
extern int DAT_00612964;
extern int DAT_00612968;
extern int DAT_0062f5ac;

// Forward declarations for callees
void FUN_00441e20(void);
int FUN_00442ad0(int, int, int, int, int);
int FUN_00443d80(void);
int FUN_00443ea0(void);
int FUN_004443c0(void);
int FUN_00444590(void);
int FUN_00444670(void);
void __fastcall FUN_0045f8f0(int param_1,int param_2);
int FUN_00461150(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x004446d0
void FUN_004446d0(void)



{

  float fVar1;

  int iVar2;

  uint uVar3;

  int iVar4;

  

  iVar2 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x76a4) == 1) {

    return;

  }

  if (*(int *)(DAT_004d5bb8 + 0x76b8) == 1) {

    return;

  }

  if (*(int *)(DAT_004d5bb8 + 0x76ec) == 1) {

    uVar3 = *(int *)(DAT_004d5bb8 + 0x76ac) + 1;

    *(uint *)(DAT_004d5bb8 + 0x76ac) = uVar3;

    if (uVar3 < 0x3c) {

      return;

    }

    *(undefined4 *)(iVar2 + 0x76ac) = 0;

    return;

  }

  if (*(int *)(DAT_004d5bb8 + 0x24e0) == 1) {

    if (*(int *)(DAT_004d5bb8 + 0x76d4) != 0) goto LAB_0044474d;

    FUN_00444590();

  }

  if (*(int *)(DAT_004d5bb8 + 0x76d4) == 0) {

    return;

  }

LAB_0044474d:

  if (*(int *)(DAT_004d5bb8 + 0x76d8) != 0) {

    if (((DAT_0060f2b0 != 3) && (*(int *)(DAT_004d5bb8 + 0x76d8) == 0x3c)) &&

       ((iVar2 = *(int *)(DAT_004d5bb8 + 0x24e4), iVar2 == 0 || ((iVar2 == 1 || (iVar2 == 2)))))) {

      FUN_00461150(0,0xff,0,0,0);

    }

    iVar2 = DAT_004d5bb8;

    iVar4 = 0;

    *(int *)(DAT_004d5bb8 + 0x76d8) = *(int *)(DAT_004d5bb8 + 0x76d8) + 1;

    fVar1 = *(float *)(iVar2 + 0x76e4) * 0.5 + *(float *)(iVar2 + 0x76e0);

    *(float *)(iVar2 + 0x76e0) = fVar1;

    if (360.0 <= fVar1) {

      iVar4 = 0x2e;

      *(float *)(iVar2 + 0x76e0) = fVar1 - 360.0;

    }

    fVar1 = *(float *)(iVar2 + 0x76e4) * 0.98;

    *(float *)(iVar2 + 0x76e4) = fVar1;

    if (fVar1 < 4.0) {

      *(undefined4 *)(iVar2 + 0x76e4) = 0x40800000;

    }

    if ((*(float *)(iVar2 + 0x76e4) <= 4.0) && (*(float *)(iVar2 + 0x76e0) <= 10.0)) {

      if (*(int *)(iVar2 + 0x76e8) == 0) {

        *(undefined4 *)(iVar2 + 0x76e8) = 1;

        iVar4 = 0x32;

      }

      *(undefined4 *)(iVar2 + 0x76e0) = 0;

      *(undefined4 *)(iVar2 + 0x76e4) = 0;

      if ((0x168 < *(uint *)(iVar2 + 0x76d8)) && (*(int *)(iVar2 + 0x76dc) == 0)) {

        *(undefined4 *)(iVar2 + 0x76dc) = 1;

        FUN_00442ad0(0,0,0,0x3c,0x3f75c28f);

        iVar2 = DAT_004d5bb8;

      }

    }

    if (iVar4 != 0) {

      FUN_00461150(0,0x7f,0,0,0);

      iVar2 = DAT_004d5bb8;

    }

    if (((0x1e < *(uint *)(iVar2 + 0x76d8)) && (DAT_00612964 == 0)) && (DAT_00612968 == 1)) {

      FUN_00443d80();

      FUN_00461150(0,0xff,0,0,0);

      if (*(int *)(DAT_004d5bb8 + 0x76dc) == 0) {

        FUN_00442ad0(0,0,0,0x3c,0x3f75c28f);

      }

      iVar2 = DAT_004d5bb8;

      *(undefined4 *)(DAT_004d5bb8 + 0x76d8) = 0;

      *(undefined4 *)(iVar2 + 0x76dc) = 0x1e0;

    }

    if (*(int *)(iVar2 + 0x76dc) != 0) {

      uVar3 = *(int *)(iVar2 + 0x76dc) + 1;

      *(uint *)(iVar2 + 0x76dc) = uVar3;

      iVar4 = DAT_00576be0;

      if (((0x77 < uVar3) && (DAT_0062f5ac == 0)) || (0x1df < uVar3)) {

        if (DAT_0060df98 == 3) {

          FUN_00441e20();

          return;

        }

        *(undefined4 *)(iVar2 + 0x76d4) = 0;

        *(undefined4 *)(iVar2 + 0x76d8) = 0;

        *(undefined4 *)(iVar2 + 0x76dc) = 0;

        *(undefined4 *)(iVar2 + 0x76a4) = 0;

        if (iVar4 == 0) {

          if (*(uint *)(iVar2 + 0x24e4) < 3) {

            FUN_004443c0();

            FUN_0045f8f0(0, 0);

          }

          else {

            FUN_00443ea0();

            FUN_0045f8f0(0, 0);

          }

        }

        else {

          *(undefined4 *)(iVar2 + 0x76ec) = 1;

        }

      }

    }

  }

  if ((DAT_00576be0 != 0) && (iVar2 = FUN_00444670(), iVar2 == 1)) {

    FUN_00443ea0();

  }

  return;

}
