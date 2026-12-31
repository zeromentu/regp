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

// FUNCTION: STUNTGP_D3D 0x00422930
void __fastcall FUN_00422930(undefined4 *param_1)



{

  if (param_1 != (undefined4 *)0x0) {

    DestroyWindow((HWND)*param_1);

    *param_1 = 0;

  }

  return;

}
