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

// FUNCTION: STUNTGP_D3D 0x0043b5f0
undefined4 __fastcall FUN_0043b5f0(int param_1)



{

  if (param_1 == 0) {

    FUN_0043b300(1);

    return 0;

  }

  if (param_1 < 0) {

    FUN_0043b300(1);

    FUN_0043b300(1);

    return 0xffffffff;

  }

  FUN_0043b300(1);

  FUN_0043b300(1);

  return 1;

}
