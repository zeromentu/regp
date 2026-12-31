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

// FUNCTION: STUNTGP_D3D 0x0043cf20
int __fastcall FUN_0043cf20(int param_1,int param_2)



{

  int iVar1;

  int *piVar2;

  

  param_2 = param_2 + 1;

  piVar2 = (int *)(*(int *)(param_1 + 0x28) + param_2 * 0x20);

  iVar1 = piVar2[3];

  while( true ) {

    if (iVar1 == 0) {

      return -1;

    }

    if (-1 < *piVar2) break;

    iVar1 = piVar2[0xb];

    piVar2 = piVar2 + 8;

    param_2 = param_2 + 1;

  }

  return param_2;

}
