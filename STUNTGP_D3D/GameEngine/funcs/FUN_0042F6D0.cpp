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
extern int _DAT_005d91c4;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042f6d0



undefined4 __fastcall FUN_0042f6d0(int param_1)



{

  if (*(int *)(param_1 + 0xc) != 0x10) {

    return 0;

  }

  if ((*(uint *)(param_1 + 4) & 1) == 0) {

    return 0;

  }

  if ((*(uint *)(param_1 + 4) & 0x40) == 0) {

    return 0;

  }

  if (*(int *)(param_1 + 0x10) != 0x7c00) {

    return 0;

  }

  if (*(int *)(param_1 + 0x14) != 0x3e0) {

    return 0;

  }

  if (*(int *)(param_1 + 0x18) != 0x1f) {

    return 0;

  }

  if (*(int *)(param_1 + 0x1c) == 0x8000) {

    _DAT_005d91c4 = 1;

    return 1;

  }

  return 0;

}
