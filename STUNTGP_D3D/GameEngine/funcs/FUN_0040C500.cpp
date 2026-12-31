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
int FUN_0040ce60(void);

// FUNCTION: STUNTGP_D3D 0x0040c500
void FUN_0040c500(void)



{

  float fVar1;

  int iVar2;

  int iVar3;

  uint uVar4;

  float10 fVar5;

  float10 extraout_ST0;

  

  FUN_0040ce60();

  iVar2 = DAT_004d5bb8;

  fVar1 = *(float *)(DAT_004d5bb8 + 0x22c4);

  iVar3 = __ftol(0);

  fVar5 = (float10)*(float *)(iVar2 + (0x562 - iVar3) * 4) * (float10)*(float *)(iVar2 + 0x254);

  if ((float10)1.0 < fVar5) {

    fVar5 = (float10)1.0;

  }

  if ((*(int *)(iVar2 + 0x227c) == 3) || (*(int *)(iVar2 + 0x227c) == 1)) {

    uVar4 = __ftol(0);

    if (0x7f < uVar4) {

      uVar4 = 0x7f;

    }

    fVar5 = extraout_ST0 * (float10)*(float *)(iVar2 + 0x1988 + uVar4 * 4) * (float10)(fVar1 + 1.0);

    if ((float10)1.0 < fVar5) {

      fVar5 = (float10)1.0;

    }

  }

  fVar5 = fVar5 * (float10)*(float *)(iVar2 + 0x24c);

  if (*(char *)(iVar2 + 0x22ad) != '\0') {

    fVar5 = -fVar5;

  }

  *(float *)(iVar2 + 0x1cf4) = (float)fVar5;

  return;

}
