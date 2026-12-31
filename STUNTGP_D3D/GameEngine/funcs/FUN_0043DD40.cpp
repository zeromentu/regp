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
extern int DAT_005ff448;
extern int _DAT_005ff44c;
extern int _DAT_005ff450;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0043dd40



void __fastcall FUN_0043dd40(undefined4 param_1,undefined4 param_2,undefined4 param_3)



{

  DAT_005ff448 = param_1;

  _DAT_005ff44c = param_2;

  _DAT_005ff450 = param_3;

  return;

}
