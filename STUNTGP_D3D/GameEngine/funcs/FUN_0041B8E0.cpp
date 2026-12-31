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
extern int _DAT_004747b8;

// Forward declarations for callees
undefined4 * __fastcall FUN_00402590(int param_1);
int FUN_00460d90(void);
int FUN_004614a0(int, int, int, int, int, int);
int FUN_00461850(int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041b8e0



void FUN_0041b8e0(void)



{

  int iVar1;

  undefined4 uVar2;

  undefined4 uVar3;

  int iVar4;

  undefined4 uVar5;

  undefined4 uVar6;

  

  iVar1 =(int)( FUN_00402590(0));

  if (iVar1 == 0) {

    return;

  }

  if (8.333333 <= *(float *)(DAT_004d5bb8 + 0x1cf0)) {

    iVar1 = 4;

    do {

      iVar1 = iVar1 + -1;

    } while (iVar1 != 0);

    if (*(float *)(DAT_004d5bb8 + 0x1cf8) <= 0.2) {

      if (_DAT_004747b8 < 1.0) {

        _DAT_004747b8 = _DAT_004747b8 + 0.025;

      }

    }

    else if (0.75 < _DAT_004747b8) {

      _DAT_004747b8 = _DAT_004747b8 - 0.05;

    }

    iVar1 = DAT_004d5bb8 + 0x239c;

    if (*(int *)(DAT_004d5bb8 + 0x239c) == 0) {

      uVar6 = 0;

      iVar4 = DAT_004d5bb8 + 0x1bac;

      uVar5 = 0;

      uVar2 = __ftol(0);

      uVar3 = __ftol(0);

      FUN_004614a0(uVar3,uVar2,iVar4,uVar5,uVar6,iVar1);

      return;

    }

    iVar1 = DAT_004d5bb8 + 0x1bac;

    uVar3 = 0;

    uVar2 = __ftol(0);

    __ftol(0);

    FUN_00461850(uVar2,iVar1,uVar3);

    return;

  }

  FUN_00460d90();

  return;

}
