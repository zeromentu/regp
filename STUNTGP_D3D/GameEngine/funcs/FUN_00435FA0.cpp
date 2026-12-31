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
int FUN_00435fa0(int, int, int, int);
undefined4 FUN_00436010(undefined4 param_1,undefined4 param_2);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_02d_004792a8[];

// FUNCTION: STUNTGP_D3D 0x00435fa0
undefined4 __fastcall

FUN_00435fa0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)



{

  int iVar1;

  undefined1 local_44 [64];

  

  iVar1 = 0;

  if (param_2 < 1) {

    return 1;

  }

  do {

    iVar1 = iVar1 + 1;

    FUN_0046280c(local_44,(unsigned int)(s__s_02d_004792a8),param_1);

    FUN_00436010(param_3,param_4);

  } while (iVar1 < param_2);

  return 1;

}
