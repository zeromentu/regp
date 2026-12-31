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

// FUNCTION: STUNTGP_D3D 0x0041ab40
void __fastcall FUN_0041ab40(int param_1,undefined2 *param_2)



{

  *(undefined2 **)(param_1 + 0x7268) = param_2;

  *(undefined2 **)(param_2 + 8) = param_2 + 0x40;

  *param_2 = 2;

  param_2[2] = 0x14;

  *(undefined4 *)(param_2 + 4) = 0;

  *(undefined4 *)(param_2 + 6) = 0x3eaaaaab;

  param_2[3] = 0;

  param_2[1] = 0;

  return;

}
