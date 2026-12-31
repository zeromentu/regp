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

// FUNCTION: STUNTGP_D3D 0x004190b0
void __fastcall FUN_004190b0(int param_1)



{

  float fVar1;

  uint uVar2;

  

  uVar2 = __ftol(0);

  fVar1 = (float)uVar2 + *(float *)(param_1 + 0x2570);

  *(float *)(param_1 + 0x2570) = fVar1;

  if (*(float *)(param_1 + 0x2574) < fVar1) {

    *(undefined4 *)(param_1 + 0x2570) = *(undefined4 *)(param_1 + 0x2574);

  }

  return;

}
