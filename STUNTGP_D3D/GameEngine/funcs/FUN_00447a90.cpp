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
typedef unsigned int undefined4;
typedef int code(...);

// FUNCTION: STUNTGP_D3D 0x00447a90



void __fastcall FUN_00447a90(int param_1)



{

  *(undefined4 *)(param_1 + 0x10) = 1;

  *(undefined4 *)(param_1 + 0x18) = 0x42c80000;

  return;

}
