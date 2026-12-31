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
int FUN_00430fa0(int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00430fa0
void __fastcall

FUN_00430fa0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 = param_1;

  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  *param_1 = 0x50;

  param_1[5] = param_2;

  param_1[1] = param_2;

  param_1[6] = param_3;

  param_1[2] = param_3;

  param_1[7] = param_4;

  param_1[3] = param_4;

  param_1[8] = 0x3f800000;

  param_1[4] = 0x3f800000;

  param_1[0x13] = 0x10;

  return;

}
