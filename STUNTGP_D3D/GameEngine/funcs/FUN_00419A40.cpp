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

// FUNCTION: STUNTGP_D3D 0x00419a40
void __fastcall FUN_00419a40(int param_1)



{

  *(uint *)(param_1 + 0x3c) = (uint)*(ushort *)(param_1 + 2) * 0x2c + 0xac;

  return;

}
