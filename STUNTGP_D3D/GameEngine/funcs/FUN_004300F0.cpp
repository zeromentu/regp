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

// FUNCTION: STUNTGP_D3D 0x004300f0
void __fastcall FUN_004300f0(int *param_1)



{

  if (param_1 != (int *)0x0) {

    (**(code **)(*param_1 + 8))(param_1);

  }

  return;

}
