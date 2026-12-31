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

// FUNCTION: STUNTGP_D3D 0x00448150



int __fastcall FUN_00448150(uint param_1,uint *param_2,uint param_3,uint param_4)



{

  uint uVar1;

  uint uVar2;

  uint uVar3;

  int local_8;

  

  param_4 = (uint)(param_4 != 0);

  local_8 = 0;

  uVar3 = 1;

  uVar2 = param_3;

  while (uVar2 = uVar2 - 1, uVar2 != 0) {

    uVar3 = uVar3 * 10;

  }

  uVar2 = 0;

  if (param_3 == 0) {

    return 0;

  }

  do {

    uVar1 = param_1 / uVar3;

    param_4 = param_4 | uVar1;

    *param_2 = uVar1;

    if ((param_4 == 0) && (uVar2 != param_3 - 1)) {

      *param_2 = 0xffffffff;

      local_8 = local_8 + 1;

    }

    param_1 = param_1 - uVar1 * uVar3;

    param_2 = param_2 + 1;

    uVar3 = uVar3 / 10;

    uVar2 = uVar2 + 1;

  } while (uVar2 < param_3);

  return local_8;

}
