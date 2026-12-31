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

// FUNCTION: STUNTGP_D3D 0x004246c0
undefined4 __fastcall FUN_004246c0(int *param_1)



{

  int iVar1;

  undefined4 *puVar2;

  undefined4 local_248 [9];

  undefined1 local_223;

  

  puVar2 = local_248;

  for (iVar1 = 0x91; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  local_248[0] = 0x244;

  iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,local_248);

  if (iVar1 == 0) {

    switch(local_223) {

    case 6:

      return 2;

    }

  }

  return 5;

}
