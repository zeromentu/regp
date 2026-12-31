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
int FUN_00430f50(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00430f50
void __fastcall

FUN_00430f50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,

            undefined4 param_5)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 = param_1;

  for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  param_1[1] = param_2;

  param_1[2] = 0x3f800000;

  param_1[3] = 0x3f800000;

  param_1[4] = 0x3f800000;

  param_1[10] = param_4;

  param_1[9] = param_3;

  param_1[6] = param_3;

  *param_1 = 0x4c;

  param_1[7] = param_4;

  param_1[0xb] = param_5;

  param_1[8] = param_5;

  return;

}
