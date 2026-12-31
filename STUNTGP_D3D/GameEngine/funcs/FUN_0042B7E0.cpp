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

// FUNCTION: STUNTGP_D3D 0x0042b7e0
void __fastcall FUN_0042b7e0(int param_1)



{

  *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xfff7;

  return;

}
