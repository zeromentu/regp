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

// FUNCTION: STUNTGP_D3D 0x0041aac0
void __fastcall FUN_0041aac0(short *param_1)



{

  if (*param_1 != 0) {

    if (*param_1 == 2) {

      param_1[1] = (short)(((*(int *)(param_1 + 8) - (int)param_1) + -0x80) / 0x2c);

    }

    *param_1 = 0;

  }

  return;

}
