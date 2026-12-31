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

// FUNCTION: STUNTGP_D3D 0x00410dd0
void __fastcall FUN_00410dd0(int param_1)



{

  *(undefined4 *)(param_1 + 0x71c0) = 0;

  *(undefined4 *)(param_1 + 0x71bc) = 0;

  *(undefined4 *)(param_1 + 0x71b4) = 0;

  *(undefined4 *)(param_1 + 0x71b8) = 0;

  return;

}
