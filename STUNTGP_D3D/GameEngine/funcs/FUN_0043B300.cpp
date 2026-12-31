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
void __fastcall FUN_0043b2a0(int *param_1,undefined1 param_2);
void __fastcall FUN_0043b2b0(int *param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x0043b300
void FUN_0043b300(uint param_1)



{

  uint uVar1;

  

  if (7 < (int)param_1) {

    uVar1 = param_1 >> 3;

    param_1 = param_1 + uVar1 * -8;

    do {

      FUN_0043b2a0(0, 0);

      uVar1 = uVar1 - 1;

    } while (uVar1 != 0);

  }

  for (; param_1 != 0; param_1 = param_1 - 1) {

    FUN_0043b2b0(0, 0);

  }

  return;

}
