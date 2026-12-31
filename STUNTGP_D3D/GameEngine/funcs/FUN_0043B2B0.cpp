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

// FUNCTION: STUNTGP_D3D 0x0043b2b0
void __fastcall FUN_0043b2b0(int *param_1,int param_2)



{

  int iVar1;

  

  if (param_2 != 0) {

    *(byte *)(param_1[3] + param_1[1]) =

         *(byte *)(param_1[3] + param_1[1]) | (byte)(0x80 >> ((byte)param_1[2] & 0x1f));

  }

  iVar1 = param_1[2];

  param_1[2] = iVar1 + 1;

  if (iVar1 + 1 == 8) {

    param_1[2] = 0;

    param_1[1] = *param_1;

    *param_1 = *param_1 + 1;

    *(undefined1 *)(param_1[3] + param_1[1]) = 0;

  }

  return;

}
