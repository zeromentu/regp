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

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x004149e0
void FUN_004149e0(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  

  if ((0.0 < *(float *)(DAT_004d5bb8 + 0x1cdc) * *(float *)(DAT_004d5bb8 + 0x1c8c) +

             *(float *)(DAT_004d5bb8 + 0x1ce0) * *(float *)(DAT_004d5bb8 + 0x1c90) +

             *(float *)(DAT_004d5bb8 + 0x1ce4) * *(float *)(DAT_004d5bb8 + 0x1c94)) &&

     (0.05 <= ABS(*(float *)(DAT_004d5bb8 + 0x7218)))) {

    fVar1 = *(float *)(DAT_004d5bb8 + 0x1c8c);

    fVar2 = *(float *)(DAT_004d5bb8 + 0x1c90);

    fVar3 = *(float *)(DAT_004d5bb8 + 0x1c94);

    FUN_0044ed40(0);

    fVar1 = ABS(fVar1 * *(float *)(DAT_004d5bb8 + 0x1cbc) +

                fVar2 * *(float *)(DAT_004d5bb8 + 0x1cc0) +

                fVar3 * *(float *)(DAT_004d5bb8 + 0x1cc4));

    if (*(float *)(DAT_004d5bb8 + 0x7218) < 0.0) {

      fVar1 = -fVar1;

    }

    *(float *)(DAT_004d5bb8 + 0x7218) = fVar1 * 6.0;

  }

  return;

}
