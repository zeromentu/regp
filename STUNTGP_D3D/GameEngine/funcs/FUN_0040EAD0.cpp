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

// FUNCTION: STUNTGP_D3D 0x0040ead0
void FUN_0040ead0(void)



{

  float fVar1;

  int iVar2;

  uint uVar3;

  

  iVar2 = DAT_004d5bb8;

  if (*(float *)(DAT_004d5bb8 + 0x2570) <

      *(float *)(DAT_004d5bb8 + 0x2574) * *(float *)(DAT_004d5bb8 + 0xf74)) {

    *(undefined4 *)(DAT_004d5bb8 + 0x2250) = 0;

  }

  if (*(int *)(iVar2 + 0x2250) == 1) {

    fVar1 = *(float *)(iVar2 + 0xd60) + *(float *)(iVar2 + 0x2254);

    *(float *)(iVar2 + 0x2254) = fVar1;

    if (*(float *)(iVar2 + 0xd64) <= fVar1) {

      *(float *)(iVar2 + 0x2254) = *(float *)(iVar2 + 0xd64) - 1.0;

    }

  }

  else {

    fVar1 = *(float *)(iVar2 + 0xd68) * *(float *)(iVar2 + 0x2254);

    *(float *)(iVar2 + 0x2254) = fVar1;

    if (fVar1 < 50.0) {

      *(undefined4 *)(iVar2 + 0x2254) = 0;

      *(undefined4 *)(iVar2 + 0x2258) = 0;

      return;

    }

  }

  uVar3 = __ftol(0);

  if (0x7f < uVar3) {

    uVar3 = 0x7f;

  }

  *(float *)(iVar2 + 0x2258) = *(float *)(iVar2 + 0xd70 + uVar3 * 4) * *(float *)(iVar2 + 0xd6c);

  return;

}
