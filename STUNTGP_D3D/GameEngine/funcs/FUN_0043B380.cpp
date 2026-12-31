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

// FUNCTION: STUNTGP_D3D 0x0043b380
void __fastcall FUN_0043b380(undefined4 *param_1,undefined4 param_2,undefined4 param_3)



{

  byte bVar1;

  

  param_1[1] = param_2;

  *param_1 = param_3;

  param_1[2] = param_2;

  bVar1 = FUN_0043b370(0);

  *(byte *)((int)param_1 + 0xd) = bVar1 >> 7;

  *(byte *)(param_1 + 3) = bVar1 << 1 | 1;

  return;

}
