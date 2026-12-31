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
void FUN_00438ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);

// FUNCTION: STUNTGP_D3D 0x00439340
void __fastcall FUN_00439340(undefined4 param_1)



{

  FUN_00438ff0(0x43a00000,0x43d20000,param_1,0x3fa00000)

  ;

  return;

}
