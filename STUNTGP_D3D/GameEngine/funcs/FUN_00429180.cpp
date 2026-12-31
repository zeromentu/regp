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
extern int DAT_0057b338;

// FUNCTION: STUNTGP_D3D 0x00429180
void __fastcall FUN_00429180(int param_1,undefined4 param_2)



{

  *(undefined4 *)(param_1 + 0x28 + (DAT_0057b338 & 0xff) * 0x2c) = param_2;

  return;

}
