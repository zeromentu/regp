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
void __fastcall FUN_00428f70(uint param_1);

// FUNCTION: STUNTGP_D3D 0x00438130
undefined4 __fastcall FUN_00438130(int param_1,float param_2)



{

  undefined4 uVar1;

  

  uVar1 = 0;

  if (param_1 == 2) {

    uVar1 = 2;

  }

  else if (param_1 == 3) {

    uVar1 = 4;

  }

  else if (param_1 == 4) {

    uVar1 = 6;

  }

  if (param_2 <= 1.0) {

    FUN_00428f70(0);

    return uVar1;

  }

  FUN_00428f70(0);

  return uVar1;

}
