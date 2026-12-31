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
undefined4 __fastcall FUN_0041fd20(int param_1);

// FUNCTION: STUNTGP_D3D 0x0041fda0
void __fastcall FUN_0041fda0(short *param_1)



{

  short sVar1;

  

  sVar1 = *param_1;

  while (sVar1 != -1) {

    param_1 = param_1 + 1;

    FUN_0041fd20(0);

    sVar1 = *param_1;

  }

  return;

}
