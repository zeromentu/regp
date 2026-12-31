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

// FUNCTION: STUNTGP_D3D 0x0043b270
void __fastcall FUN_0043b270(undefined4 *param_1,undefined1 *param_2,undefined4 param_3)



{

  param_1[5] =(unsigned int)( param_2);

  param_1[4] = param_3;

  param_1[3] =(unsigned int)( param_2);

  param_1[1] = 0;

  *param_1 = 1;

  *param_2 = 0;

  param_1[2] = 0;

  return;

}
