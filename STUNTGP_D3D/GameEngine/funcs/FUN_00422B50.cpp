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

// FUNCTION: STUNTGP_D3D 0x00422b50
undefined4 __fastcall FUN_00422b50(int *param_1)



{

  int iVar1;

  undefined4 local_80 [9];

  undefined4 local_5c;

  

  local_80[0] = 0x7c;

  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_80,1,0);

  if (iVar1 != 0) {

    iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_80,1,0);

    if (iVar1 != 0) {

      return 0;

    }

  }

  return local_5c;

}
