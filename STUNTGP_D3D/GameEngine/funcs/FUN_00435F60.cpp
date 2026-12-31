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
int FUN_00435f60(int, int, int, int);
uint __fastcall FUN_0043c770(undefined4 param_1,undefined4 param_2);

// FUNCTION: STUNTGP_D3D 0x00435f60
void __fastcall

FUN_00435f60(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)



{

  *param_2 = 0;

  FUN_0043c770(param_4, 0);

  FUN_0043c770(param_4, 0);

  FUN_0043c770(param_4, 0);

  return;

}
