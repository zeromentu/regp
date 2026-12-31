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
void __fastcall FUN_0043c5c0(int param_1,int *param_2);
int FUN_0043c600(int);
uint __fastcall FUN_0043c770(undefined4 param_1,undefined4 param_2);

// FUNCTION: STUNTGP_D3D 0x004356f0
undefined4 __fastcall FUN_004356f0(undefined4 param_1,undefined4 param_2)



{

  FUN_0043c600(param_2);

  FUN_0043c770(param_2, 0);

  FUN_0043c5c0(0, 0);

  return 1;

}
