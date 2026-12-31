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
void __fastcall FUN_00426cf0(int param_1,int param_2,int param_3);

// FUNCTION: STUNTGP_D3D 0x00426d80
void FUN_00426d80(void)



{

  undefined4 uVar1;

  

  uVar1 = __ftol(0);

  FUN_00426cf0(uVar1, 0, 0);

  return;

}
