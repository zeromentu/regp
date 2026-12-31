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

// FUNCTION: STUNTGP_D3D 0x0040d650
void __fastcall FUN_0040d650(float *param_1)



{

  float fVar1;

  

  if ((*(int *)(DAT_004d5bb8 + 0x7648) != 1) && (*(float *)(DAT_004d5bb8 + 0x2570) <= 10.0)) {

    fVar1 = *(float *)(DAT_004d5bb8 + 0x1cf0) * 0.013333334;

    if (1.0 < fVar1) {

      fVar1 = 1.0;

    }

    *param_1 = (1.0 - fVar1 * fVar1) * *param_1;

  }

  return;

}
