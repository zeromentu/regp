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

// FUNCTION: STUNTGP_D3D 0x0043cef0
int __fastcall FUN_0043cef0(int param_1,int param_2)



{

  int *piVar1;

  

  if (param_2 == 0) {

    return 0;

  }

  param_2 = param_2 + -1;

  if (-1 < param_2) {

    piVar1 = (int *)(*(int *)(param_1 + 0x28) + param_2 * 0x20);

    do {

      if (-1 < *piVar1) {

        return param_2;

      }

      param_2 = param_2 + -1;

      piVar1 = piVar1 + -8;

    } while (-1 < param_2);

  }

  return -1;

}
