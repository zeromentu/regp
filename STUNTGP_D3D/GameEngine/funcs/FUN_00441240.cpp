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
int __fastcall FUN_00441270(int param_1);

// FUNCTION: STUNTGP_D3D 0x00441240
undefined4 __fastcall FUN_00441240(int param_1)



{

  undefined4 uVar1;

  

  if ((*(uint *)(param_1 + 0x24) & 0x10000) != 0) {

    uVar1 = FUN_00441270(0);

    *(undefined4 *)(param_1 + 0x24) = uVar1;

  }

  return *(undefined4 *)(param_1 + 0x24);

}
