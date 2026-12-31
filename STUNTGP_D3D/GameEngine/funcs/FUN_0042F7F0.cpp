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

// FUNCTION: STUNTGP_D3D 0x0042f7f0
void __fastcall FUN_0042f7f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 = param_1;

  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  param_1[4] = param_3;

  *param_1 = 0x2c;

  param_1[3] = param_2;

  param_1[10] = 0x3f800000;

  param_1[5] = 0xbf800000;

  param_1[7] = 0x40000000;

  param_1[6] = 0x3f800000;

  param_1[8] = 0x40000000;

  return;

}
