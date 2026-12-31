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

// FUNCTION: STUNTGP_D3D 0x0043d5d0
uint __fastcall FUN_0043d5d0(byte *param_1,int param_2)



{

  uint uVar1;

  

  uVar1 = 0;

  if (0 < param_2) {

    do {

      uVar1 = (uint)*param_1 + (uVar1 >> 0x1d | uVar1 << 3);

      param_1 = param_1 + 1;

      param_2 = param_2 + -1;

    } while (param_2 != 0);

  }

  return uVar1;

}
