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

// FUNCTION: STUNTGP_D3D 0x00421830
undefined4 __fastcall FUN_00421830(int param_1,int param_2)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  

  fVar1 = *(float *)(param_1 + 0x1bac) - *(float *)(param_2 + 0x1bac);

  fVar4 = *(float *)(param_1 + 0x1bb0) - *(float *)(param_2 + 0x1bb0);

  fVar3 = *(float *)(param_1 + 0x1bb4) - *(float *)(param_2 + 0x1bb4);

  fVar2 = *(float *)(param_1 + 0x72b4) + *(float *)(param_2 + 0x72b4);

  if (fVar1 * fVar1 + fVar4 * fVar4 + fVar3 * fVar3 <

      fVar2 * fVar2 +

      *(float *)(param_2 + 0x1c94) * *(float *)(param_2 + 0x1c94) +

      *(float *)(param_2 + 0x1c90) * *(float *)(param_2 + 0x1c90) +

      *(float *)(param_2 + 0x1c8c) * *(float *)(param_2 + 0x1c8c) +

      *(float *)(param_1 + 0x1c94) * *(float *)(param_1 + 0x1c94) +

      *(float *)(param_1 + 0x1c90) * *(float *)(param_1 + 0x1c90) +

      *(float *)(param_1 + 0x1c8c) * *(float *)(param_1 + 0x1c8c)) {

    return 1;

  }

  return 0;

}
