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
int FUN_004634d8(int);
int FUN_0046355b(int, int);

// FUNCTION: STUNTGP_D3D 0x00440480
undefined4 __fastcall FUN_00440480(undefined4 param_1)



{

  int iVar1;

  byte local_124 [16];

  undefined4 local_114;

  

  iVar1 = FUN_0046355b(param_1,(int)(local_124));

  if (iVar1 < 0) {

    return 0xffffffff;

  }

  FUN_004634d8(iVar1);

  if ((local_124[0] & 0x10) == 0) {

    return local_114;

  }

  return 0xffffffff;

}
