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

// Extern globals used by this function
extern int DAT_0048271c;

// Forward declarations for callees
int FUN_004631f4(int);

// FUNCTION: STUNTGP_D3D 0x00443d50
undefined4 __fastcall FUN_00443d50(undefined4 param_1)



{

  undefined4 uVar1;

  

  DAT_0048271c = DAT_0048271c + -4;

  if (DAT_0048271c < 0) {

    return 0;

  }

  uVar1 = FUN_004631f4(param_1);

  return uVar1;

}
