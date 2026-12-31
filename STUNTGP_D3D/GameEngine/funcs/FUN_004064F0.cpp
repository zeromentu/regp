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
extern int DAT_00612d18;

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x004064f0
void FUN_004064f0(void)



{

  float fVar1;

  

  if ((((&DAT_00612d18)[*(int *)(DAT_004d5bb8 + 0x24ac)] != 0) &&

      (fVar1 = *(float *)(DAT_004d5bb8 + 0x2638) -

               *(float *)((&DAT_00612d18)[*(int *)(DAT_004d5bb8 + 0x24ac)] + 0x2638), 0.0 < fVar1))

     && (fVar1 < 7500.0)) {

    fVar1 = fVar1 * 0.00013333333 * fVar1 * 0.00013333333;

    if (fVar1 < 0.1) {

      fVar1 = 0.0;

    }

    if (*(float *)(DAT_004d5bb8 + 0x266c) < 0.0) {

      fVar1 = (1.0 - fVar1) + *(float *)(DAT_004d5bb8 + 0x266c);

      if (fVar1 <= 0.0) {

        if (fVar1 < -1.0) {

          fVar1 = -1.0;

        }

      }

      else {

        fVar1 = 0.0;

      }

    }

    else {

      fVar1 = *(float *)(DAT_004d5bb8 + 0x266c) - (1.0 - fVar1);

      if (0.0 <= fVar1) {

        if (1.0 < fVar1) {

          fVar1 = 1.0;

        }

      }

      else {

        fVar1 = 0.0;

      }

    }

    if (ABS(fVar1) < *(float *)(DAT_004d5bb8 + 0x266c)) {

      *(float *)(DAT_004d5bb8 + 0x266c) = fVar1;

      return;

    }

  }

  return;

}
