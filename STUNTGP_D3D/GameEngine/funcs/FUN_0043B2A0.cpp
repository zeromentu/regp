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

// FUNCTION: STUNTGP_D3D 0x0043b2a0
void __fastcall FUN_0043b2a0(int *param_1,undefined1 param_2)



{

  int iVar1;

  

  iVar1 = *param_1;

  *param_1 = iVar1 + 1;

  *(undefined1 *)(param_1[3] + -1 + iVar1 + 1) = param_2;

  return;

}
