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

// FUNCTION: STUNTGP_D3D 0x0044e9b0
undefined4 __fastcall FUN_0044e9b0(int *param_1)



{

  undefined4 uVar1;

  

  param_1 = (int *)*param_1;

  if (param_1 == (int *)0x0) {

    return 0;

  }

  uVar1 = (**(code **)(*param_1 + 0x60))(param_1);

  return uVar1;

}
