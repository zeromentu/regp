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
uint FUN_0046462a(uint param_1,int *param_2);
int FUN_0046473f(undefined4 param_1,byte *param_2,undefined4 *param_3);

// FUNCTION: STUNTGP_D3D 0x0046280c
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3)



{

  undefined4 uVar1;

  undefined1 *local_24;

  int local_20;

  undefined1 *local_1c;

  undefined4 local_18;

  

  local_1c = param_1;

  local_24 = param_1;

  local_18 = 0x42;

  local_20 = 0x7fffffff;

  uVar1 = FUN_0046473f((unsigned int)(&local_24),(unsigned char *)(param_2),(unsigned int *)(&param_3));

  local_20 = local_20 + -1;

  if (local_20 < 0) {

    FUN_0046462a(0,(int *)(&local_24));

  }

  else {

    *local_24 = 0;

  }

  return uVar1;

}
