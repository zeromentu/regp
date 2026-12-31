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
undefined4 __fastcall FUN_0043b370(int param_1);
undefined1 __fastcall FUN_0043b3b0(int param_1);

// FUNCTION: STUNTGP_D3D 0x0043b3f0
uint __fastcall FUN_0043b3f0(undefined4 param_1,uint param_2)



{

  uint uVar1;

  int iVar2;

  uint uVar3;

  uint uVar4;

  

  uVar3 = 0;

  if (7 < (int)param_2) {

    uVar4 = param_2 >> 3;

    param_2 = param_2 + uVar4 * -8;

    do {

      uVar1 = FUN_0043b370(0);

      uVar3 = uVar3 << 8 | uVar1 & 0xff;

      uVar4 = uVar4 - 1;

    } while (uVar4 != 0);

  }

  if (param_2 != 0) {

    do {

      iVar2 = FUN_0043b3b0(0);

      param_2 = param_2 - 1;

      uVar3 = iVar2 + uVar3 * 2;

    } while (param_2 != 0);

  }

  return uVar3;

}
