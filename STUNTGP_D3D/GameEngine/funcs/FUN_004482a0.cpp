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
typedef unsigned int undefined4;
typedef int code(...);

// FUNCTION: STUNTGP_D3D 0x004482a0



int __fastcall FUN_004482a0(uint param_1,uint *param_2)



{

  uint uVar1;

  uint uVar2;

  

  *param_2 = ((param_1 * 10) / 6) % 10;

  param_2[1] = (param_1 / 6) % 10;

  uVar1 = (param_1 / 0x3c) / 0xe10;

  param_2[6] = uVar1 % 10;

  param_2[7] = uVar1 / 10;

  uVar2 = (param_1 / 0x3c) % 0xe10;

  uVar1 = uVar2 / 0x3c;

  param_2[4] = uVar1 % 10;

  param_2[5] = uVar1 / 10;

  uVar2 = uVar2 % 0x3c;

  param_2[2] = uVar2 % 10;

  param_2[3] = uVar2 / 10;

  return uVar2 * -0x33333333;

}
