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
void FUN_0043b300(uint param_1);
int FUN_0043d9b0(void);

// FUNCTION: STUNTGP_D3D 0x0043b4f0
int __fastcall FUN_0043b4f0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)



{

  byte bVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  

  iVar3 = 1 << ((byte)param_1 & 0x1f);

  iVar4 = 0;

  iVar2 = FUN_0043d9b0();

  if (iVar2 != 0) {

    iVar4 = 0;

    do {

      iVar4 = iVar4 + 1;

      iVar2 = iVar2 >> 1;

    } while (iVar2 != 0);

    if (param_2 < 0) {

      iVar4 = -iVar4;

    }

    iVar2 = iVar3 / 2;

    iVar4 = iVar4 + iVar2;

    if (iVar4 < 0) {

      iVar4 = 0;

    }

    iVar3 = iVar3 + -1;

    if (iVar3 < iVar4) {

      iVar4 = iVar3;

    }

    if (iVar4 - iVar2 < 0) {

      bVar1 = FUN_0043d9b0();

      iVar4 = (-1 << (bVar1 & 0x1f)) / 2;

    }

    else {

      bVar1 = FUN_0043d9b0();

      iVar4 = (1 << (bVar1 & 0x1f)) / 2;

    }

  }

  FUN_0043d9b0();

  FUN_0043d9b0();

  if (param_4 == 0) {

    FUN_0043b300(param_1);

    return iVar4;

  }

  if (iVar4 == 0) {

    FUN_0043b300(1);

    return 0;

  }

  FUN_0043b300(1);

  FUN_0043b300(param_1);

  return iVar4;

}
