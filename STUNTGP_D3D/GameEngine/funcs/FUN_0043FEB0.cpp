#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Forward declarations for callees
void __fastcall FUN_00438830(undefined4 param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x0043feb0
void FUN_0043feb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,

                 undefined4 param_5,undefined4 param_6)



{

  FUN_00438830(0, 0);

  FUN_00438830(param_3, 0);

  FUN_00438830(0, 0);

  FUN_00438830(0, param_4);

  return;

}
