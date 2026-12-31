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
int FUN_004143e0(int);
int FUN_00414420(int);

// FUNCTION: STUNTGP_D3D 0x0040ced0
void FUN_0040ced0(void)



{

  float fVar1;

  int *piVar2;

  int iVar3;

  

  FUN_0040ce60();

  fVar1 = *(float *)(DAT_004d5bb8 + 0x22c4) + 1.0;

  if (*(char *)(DAT_004d5bb8 + 0x22ad) == '\0') {

    if (*(char *)(DAT_004d5bb8 + 0x22ac) == '\0') {

      piVar2 = (int *)(DAT_004d5bb8 + 0x2298);

      iVar3 = *(int *)(DAT_004d5bb8 + 0x2298) + -6;

    }

    else {

      FUN_00414420(*(float *)(DAT_004d5bb8 + 0x1188 + *(int *)(DAT_004d5bb8 + 0x2298) * 4) *

                   *(float *)(DAT_004d5bb8 + 0x250) * fVar1);

      piVar2 = (int *)(DAT_004d5bb8 + 0x2298);

      iVar3 = *(int *)(DAT_004d5bb8 + 0x2298) + 1;

    }

  }

  else {

    FUN_004143e0(*(float *)(DAT_004d5bb8 + 0x1188 + *(int *)(DAT_004d5bb8 + 0x2298) * 4) *

                 *(float *)(DAT_004d5bb8 + 0x250) * fVar1);

    piVar2 = (int *)(DAT_004d5bb8 + 0x2298);

    iVar3 = *(int *)(DAT_004d5bb8 + 0x2298) + 1;

  }

  *piVar2 = iVar3;

  if (iVar3 < 0) {

    *piVar2 = 0;

    return;

  }

  if (0x7f < iVar3) {

    *piVar2 = 0x7f;

  }

  return;

}
