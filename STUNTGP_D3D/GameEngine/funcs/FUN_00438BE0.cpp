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
int FUN_00438990(int, int, int, int, int, int, int, int);
int FUN_00438be0(int, int, int, int, int, int, int, int);
int FUN_00441170(int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00438be0
void __fastcall

FUN_00438be0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,

            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)



{

  undefined4 uVar1;

  undefined4 uVar2;

  

  uVar2 = 0;

  uVar1 = FUN_00441170(param_6,param_7,param_8,0);

  FUN_00438990(param_3,param_4,param_2,uVar1,param_6,param_7,param_8,uVar2);

  return;

}
