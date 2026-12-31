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

// FUNCTION: STUNTGP_D3D 0x004073e0
void FUN_004073e0(void)



{

  int iVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  

  iVar1 = *(int *)(DAT_004d5bb8 + 0x2688);

  fVar2 = *(float *)(iVar1 + 0x1bac) - *(float *)(DAT_004d5bb8 + 0x1bac);

  fVar3 = *(float *)(iVar1 + 0x1bb0) - *(float *)(DAT_004d5bb8 + 0x1bb0);

  fVar4 = *(float *)(iVar1 + 0x1bb4) - *(float *)(DAT_004d5bb8 + 0x1bb4);

  if (500.0 <= fVar2 * *(float *)(DAT_004d5bb8 + 0x1cdc) +

               fVar3 * *(float *)(DAT_004d5bb8 + 0x1ce0) + fVar4 * *(float *)(DAT_004d5bb8 + 0x1ce4)

     ) {

    fVar5 = (*(float *)(DAT_004d5bb8 + 0x1bb4) - *(float *)(DAT_004d5bb8 + 0x24b8)) *

            *(float *)(DAT_004d5bb8 + 0x24d8) +

            (*(float *)(DAT_004d5bb8 + 0x1bb0) - *(float *)(DAT_004d5bb8 + 0x24b4)) *

            *(float *)(DAT_004d5bb8 + 0x24d4) +

            (*(float *)(DAT_004d5bb8 + 0x1bac) - *(float *)(DAT_004d5bb8 + 0x24b0)) *

            *(float *)(DAT_004d5bb8 + 0x24d0);

    if (1000.0 <= ABS(fVar5)) {

      if (0.0 < fVar5) {

        *(undefined4 *)(DAT_004d5bb8 + 0x2690) = 0x43fa0000;

        return;

      }

    }

    else if (-200.0 < fVar4 * *(float *)(DAT_004d5bb8 + 0x24d8) +

                      fVar3 * *(float *)(DAT_004d5bb8 + 0x24d4) +

                      fVar2 * *(float *)(DAT_004d5bb8 + 0x24d0)) {

      *(undefined4 *)(DAT_004d5bb8 + 0x2690) = 0x43fa0000;

      return;

    }

    *(undefined4 *)(DAT_004d5bb8 + 0x2690) = 0xc3fa0000;

  }

  return;

}
