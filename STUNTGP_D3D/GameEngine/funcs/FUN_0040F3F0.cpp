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
extern int DAT_004d5bb8;

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x0040f3f0
void __fastcall FUN_0040f3f0(int param_1,int param_2,float param_3,float *param_4,int param_5)



{

  float fVar1;

  

  param_3 = ABS(param_3);

  fVar1 = -((((param_3 * 1.3424487 * param_3 * 1.3424487 * 3.5e-05 + 0.15) *

              (1.0 / *(float *)(param_1 + 4)) + 0.005) * *(float *)(param_2 + 0xc)) /

           (*(float *)(DAT_004d5bb8 + 0x2618) * 0.25)) *

          *(float *)(DAT_004d5bb8 + 0x206c + param_5 * 0x98) * 100.0 * 0.00027777778;

  if (param_3 < ABS(fVar1)) {

    fVar1 = -param_3;

  }

  if (*(float *)(param_2 + 4) < 0.0) {

    fVar1 = -fVar1;

  }

  *(float *)(param_2 + 0x1c) = fVar1;

  *(float *)(param_2 + 4) = fVar1 + *(float *)(param_2 + 4);

  *param_4 = fVar1 * 0.5 + *param_4;

  return;

}
