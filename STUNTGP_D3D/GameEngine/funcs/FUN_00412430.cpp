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

// FUNCTION: STUNTGP_D3D 0x00412430
void __fastcall FUN_00412430(int param_1)



{

  *(undefined4 *)(param_1 + 0x71f0) = 0;

  *(undefined4 *)(param_1 + 0x71fc) = 0;

  *(undefined4 *)(param_1 + 0x7224) = 0;

  *(undefined4 *)(param_1 + 0x7228) = 0;

  *(undefined4 *)(param_1 + 0x722c) = 0;

  *(undefined4 *)(param_1 + 0x7214) = 0;

  *(undefined4 *)(param_1 + 0x7218) = 0;

  *(undefined4 *)(param_1 + 0x721c) = 0;

  return;

}
