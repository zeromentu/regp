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

// FUNCTION: STUNTGP_D3D 0x004327c0
void __fastcall FUN_004327c0(ushort *param_1,int param_2,int param_3)



{

  for (param_2 = param_2 * param_3; param_2 != 0; param_2 = param_2 + -1) {

    *param_1 = *param_1 ^ 0x7fff;

    param_1 = param_1 + 1;

  }

  return;

}
