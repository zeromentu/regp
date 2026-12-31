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

// FUNCTION: STUNTGP_D3D 0x0040cb90
void FUN_0040cb90(void)



{

  float fVar1;

  int iVar2;

  

  iVar2 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x71ec) != 0) {

    *(float *)(DAT_004d5bb8 + 0x1cf8) = *(float *)(DAT_004d5bb8 + 0x1cf8) * 0.9;

  }

  *(undefined4 *)(iVar2 + 0x22b4) = *(undefined4 *)(iVar2 + 0x22bc);

  *(undefined4 *)(iVar2 + 0x22bc) = 0;

  *(undefined4 *)(iVar2 + 0x2250) = 0;

  if ((*(int *)(iVar2 + 0x71ec) == 0) && (60.0 < (float)*(uint *)(iVar2 + 0x71fc))) {

    return;

  }

  if (*(int *)(iVar2 + 0x1f10) != 0) {

    if (*(char *)(iVar2 + 0x22aa) != '\0') goto LAB_0040cc1f;

    if (*(int *)(iVar2 + 0x1f10) != 0) goto LAB_0040cc67;

  }

  if (*(char *)(iVar2 + 0x22ab) == '\0') {

LAB_0040cc67:

    if (*(int *)(iVar2 + 0x71ec) != 0) {

      *(float *)(iVar2 + 0x1cf8) = *(float *)(iVar2 + 0x1cf8) * 0.5;

    }

    return;

  }

LAB_0040cc1f:

  fVar1 = *(float *)(iVar2 + 0x1cf8) + 0.15;

  *(float *)(iVar2 + 0x1cf8) = fVar1;

  if (1.0 < fVar1) {

    *(undefined4 *)(iVar2 + 0x1cf8) = 0x3f800000;

  }

  if (*(char *)(iVar2 + 0x22b2) != '\0') {

    *(undefined4 *)(iVar2 + 0x2250) = 1;

  }

  *(undefined4 *)(iVar2 + 0x22bc) = 1;

  return;

}
