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

// FUNCTION: STUNTGP_D3D 0x0040ee70
void FUN_0040ee70(void)



{

  float fVar1;

  int iVar2;

  float *pfVar3;

  int iVar4;

  

  iVar2 = DAT_004d5bb8;

  pfVar3 = (float *)(DAT_004d5bb8 + 0x2240);

  *(float *)(DAT_004d5bb8 + 0x2894) =

       (((*pfVar3 + *(float *)(DAT_004d5bb8 + 0x2248)) * 0.5 -

        (*(float *)(DAT_004d5bb8 + 0x224c) + *(float *)(DAT_004d5bb8 + 0x2244)) * 0.5) *

        (1.0 / ((*(float *)(DAT_004d5bb8 + 0x238) + *(float *)(DAT_004d5bb8 + 0x234)) * 0.5)) +

       *(float *)(DAT_004d5bb8 + 0x2894)) * 0.5;

  fVar1 = (-1.0 / *(float *)(iVar2 + 0x230)) *

          ((*pfVar3 + *(float *)(iVar2 + 0x2244)) * 0.5 -

          (*(float *)(iVar2 + 0x224c) + *(float *)(iVar2 + 0x2248)) * 0.5);

  if (((*(int *)(iVar2 + 0x2250) == 1) && (ABS(*(float *)(iVar2 + 0x1cf0)) < 50.0)) && (fVar1 < 0.0)

     ) {

    fVar1 = (((*(float *)(iVar2 + 0x2254) * 16.0) / *(float *)(iVar2 + 0xd64)) /

            (*(float *)(iVar2 + 0x1cf0) * 0.1 + 1.0)) * fVar1;

  }

  fVar1 = (fVar1 * 0.125 + *(float *)(iVar2 + 0x2890)) * 0.95;

  *(float *)(iVar2 + 0x2890) = fVar1;

  if (fVar1 <= 0.3) {

    if (fVar1 < -0.3) {

      *(undefined4 *)(iVar2 + 0x2890) = 0xbe99999a;

    }

  }

  else {

    *(undefined4 *)(iVar2 + 0x2890) = 0x3e99999a;

  }

  *(undefined4 *)(iVar2 + 0x288c) = 0;

  iVar4 = 4;

  do {

    fVar1 = *pfVar3;

    pfVar3 = pfVar3 + 1;

    iVar4 = iVar4 + -1;

    *(float *)(iVar2 + 0x288c) = fVar1 + *(float *)(iVar2 + 0x288c);

  } while (iVar4 != 0);

  fVar1 = *(float *)(iVar2 + 0x288c) * -0.25;

  *(float *)(iVar2 + 0x288c) = fVar1;

  *(float *)(iVar2 + 0x288c) = fVar1 + *(float *)(iVar2 + 0x248);

  return;

}
