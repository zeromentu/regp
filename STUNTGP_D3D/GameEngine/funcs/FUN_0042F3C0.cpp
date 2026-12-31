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

// FUNCTION: STUNTGP_D3D 0x0042f3c0
undefined4 FUN_0042f3c0(undefined4 *param_1,int param_2)



{

  int iVar1;

  undefined4 *puVar2;

  

  if (0x3f < *(uint *)(param_2 + 0x360)) {

    return 0;

  }

  puVar2 = (undefined4 *)(param_2 + (*(uint *)(param_2 + 0x360) + 7) * 0x7c);

  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = *param_1;

    param_1 = param_1 + 1;

    puVar2 = puVar2 + 1;

  }

  *(int *)(param_2 + 0x360) = *(int *)(param_2 + 0x360) + 1;

  return 1;

}
