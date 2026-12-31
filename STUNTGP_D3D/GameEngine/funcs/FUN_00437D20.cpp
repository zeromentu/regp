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

// FUNCTION: STUNTGP_D3D 0x00437d20
undefined4 __fastcall FUN_00437d20(int *param_1,undefined2 *param_2,int param_3)



{

  undefined1 uVar1;

  

  if (*param_1 < param_3) {

    *(undefined1 *)((int)param_1 + 7) = 1;

    *param_1 = param_3;

    uVar1 = *(undefined1 *)(param_2 + 1);

    *(undefined2 *)(param_1 + 1) = *param_2;

    *(undefined1 *)((int)param_1 + 6) = uVar1;

    return 1;

  }

  return 0;

}
