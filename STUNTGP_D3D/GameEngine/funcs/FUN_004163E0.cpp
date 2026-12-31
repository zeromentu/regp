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

// FUNCTION: STUNTGP_D3D 0x004163e0
void __fastcall FUN_004163e0(int param_1,float param_2)



{

  int iVar1;

  

  iVar1 = __ftol(0);

  if (*(int *)(param_1 + 0x2260) <= iVar1) {

    *(int *)(param_1 + 0x2260) = iVar1;

  }

  *(undefined4 *)(param_1 + 0x2268) = 0x1e;

  *(float *)(param_1 + 0x2264) = param_2 + param_2;

  return;

}
