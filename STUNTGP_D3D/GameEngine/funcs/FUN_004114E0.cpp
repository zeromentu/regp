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
extern int DAT_0060f2b4;

// FUNCTION: STUNTGP_D3D 0x004114e0
void FUN_004114e0(void)



{

  float fVar1;

  int iVar2;

  

  iVar2 = DAT_004d5bb8;

  if (DAT_0060f2b4 != 2) {

    *(undefined4 *)(DAT_004d5bb8 + 0x2610) = 0;

    return;

  }

  if (*(int *)(DAT_004d5bb8 + 0x71ec) == 0) {

    if (*(float *)(DAT_004d5bb8 + 0x2610) < 6.4) {

      *(float *)(DAT_004d5bb8 + 0x2610) = *(float *)(DAT_004d5bb8 + 0x2610) + 0.025;

    }

  }

  else {

    fVar1 = *(float *)(DAT_004d5bb8 + 0x2610) * 0.25;

    if (fVar1 <= 0.08) {

      *(float *)(DAT_004d5bb8 + 0x2610) = (1.0 - fVar1) * *(float *)(DAT_004d5bb8 + 0x2610);

    }

    else {

      *(float *)(DAT_004d5bb8 + 0x2610) = *(float *)(DAT_004d5bb8 + 0x2610) * 0.9;

    }

    if (*(float *)(iVar2 + 0x2610) < 0.01) {

      *(undefined4 *)(iVar2 + 0x2610) = 0;

    }

  }

  fVar1 = *(float *)(iVar2 + 0x260c) + *(float *)(iVar2 + 0x2610);

  *(float *)(iVar2 + 0x260c) = fVar1;

  if (9999999.0 < fVar1) {

    *(undefined4 *)(iVar2 + 0x260c) = 0x4b18967f;

  }

  return;

}
