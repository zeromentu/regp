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

// FUNCTION: STUNTGP_D3D 0x00443700
void __fastcall FUN_00443700(int param_1)



{

  if ((*(int *)(param_1 + 0x1ba8) == 1) && (*(int *)(param_1 + 0x2278) == 1)) {

    *(undefined4 *)(param_1 + 0x2278) = 0;

    *(undefined4 *)(param_1 + 0x1cf8) = 0;

  }

  return;

}
