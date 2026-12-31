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
int FUN_00424680(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00424680
void __fastcall

FUN_00424680(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,

            undefined4 param_5)



{

  undefined4 local_18;

  undefined4 local_14;

  undefined4 local_10;

  undefined4 local_c;

  undefined4 local_8;

  

  local_10 = param_3;

  local_c = param_4;

  local_8 = param_5;

  local_18 = 0x14;

  local_14 = 0x10;

  (**(code **)(*param_1 + 0x18))(param_1,param_2,&local_18);

  return;

}
