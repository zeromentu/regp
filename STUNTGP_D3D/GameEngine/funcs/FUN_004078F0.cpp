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
extern int _DAT_0060f300;

// Forward declarations for callees
undefined4 FUN_004077b0(void);
undefined4 FUN_00407860(void);
int FUN_0042f1c0(int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004078f0



void __fastcall FUN_004078f0(undefined4 param_1)



{

  int iVar1;

  undefined4 uVar2;

  float fVar3;

  

  iVar1 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x2698) != 0) {

    *(int *)(DAT_004d5bb8 + 0x2698) = *(int *)(DAT_004d5bb8 + 0x2698) + -1;

    return;

  }

  if (*(int *)(DAT_004d5bb8 + 0x2694) == 0) {

    iVar1 = FUN_00407860();

    if (iVar1 == 1) {

      fVar3 = _DAT_0060f300 * *(float *)(DAT_004d5bb8 + 0x2660) + 1.0;

      FUN_0042f1c0(0x42f00000);

      uVar2 = __ftol(0);

      *(undefined4 *)(DAT_004d5bb8 + 0x2694) = uVar2;

      FUN_0042f1c0(0x43960000);

      uVar2 = __ftol(0);

      *(undefined4 *)(DAT_004d5bb8 + 0x269c) = uVar2;

      return;

    }

    iVar1 = FUN_004077b0();

    if (iVar1 == 1) {

      fVar3 = _DAT_0060f300 * *(float *)(DAT_004d5bb8 + 0x2660) + 1.0;

      FUN_0042f1c0(0x42700000);

      uVar2 = __ftol(0);

      *(undefined4 *)(DAT_004d5bb8 + 0x2694) = uVar2;

      FUN_0042f1c0(0x43960000);

      uVar2 = __ftol(0);

      *(undefined4 *)(DAT_004d5bb8 + 0x269c) = uVar2;

    }

  }

  else {

    *(undefined4 *)(DAT_004d5bb8 + 0x2250) = 1;

    *(int *)(iVar1 + 0x2694) = *(int *)(iVar1 + 0x2694) + -1;

    if ((*(float *)(iVar1 + 0x45c) * 0.99 < *(float *)(iVar1 + 0x1cfc)) ||

       (0 < *(int *)(iVar1 + 0x2678))) {

      *(undefined4 *)(iVar1 + 0x2694) = 0;

    }

    if (*(int *)(iVar1 + 0x2694) == 0) {

      *(undefined4 *)(iVar1 + 0x2250) = 0;

      *(undefined4 *)(iVar1 + 0x2698) = *(undefined4 *)(iVar1 + 0x269c);

      return;

    }

  }

  return;

}
