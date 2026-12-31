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

// FUNCTION: STUNTGP_D3D 0x0040c0d0
void FUN_0040c0d0(void)



{

  float fVar1;

  float fVar2;

  int iVar3;

  

  iVar3 = DAT_004d5bb8;

  fVar1 = *(float *)(DAT_004d5bb8 + 0x7228) - 0.8;

  *(float *)(DAT_004d5bb8 + 0x7228) = fVar1;

  if (fVar1 < -0.8) {

    *(undefined4 *)(iVar3 + 0x7228) = 0xbf4ccccd;

  }

  fVar1 = *(float *)(iVar3 + 0x7218) + *(float *)(iVar3 + 0x7228);

  *(float *)(iVar3 + 0x7218) = fVar1;

  fVar2 = *(float *)(iVar3 + 0x1ba4) / *(float *)(iVar3 + 0x220);

  if (12.0 < fVar2) {

    fVar2 = 12.0;

  }

  if (fVar1 < -fVar2) {

    *(float *)(iVar3 + 0x7218) = -fVar2;

  }

  return;

}
