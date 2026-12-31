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
void FUN_004291a0(undefined4 param_1);
void FUN_00438990(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4);

// FUNCTION: STUNTGP_D3D 0x00438a20
void FUN_00438a20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,

                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)



{

  FUN_004291a0(param_8);

  FUN_00438990(param_1,param_2,param_3,(char *)(param_4));

  return;

}
