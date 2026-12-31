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
extern float _DAT_0060f30c;
extern float _DAT_0060f310;
extern float _DAT_0060f314;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00405880



void __fastcall FUN_00405880(int param_1)



{

  if (_DAT_0060f30c < *(float *)(param_1 + 0x1b8c)) {

    *(undefined4 *)(param_1 + 0x1f0c) = 3;

    return;

  }

  if (_DAT_0060f310 < *(float *)(param_1 + 0x1b8c)) {

    *(undefined4 *)(param_1 + 0x1f0c) = 2;

    return;

  }

  if (_DAT_0060f314 < *(float *)(param_1 + 0x1b8c)) {

    *(undefined4 *)(param_1 + 0x1f0c) = 1;

    return;

  }

  *(undefined4 *)(param_1 + 0x1f0c) = 0;

  return;

}
