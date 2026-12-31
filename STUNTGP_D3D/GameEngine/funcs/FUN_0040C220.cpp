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

// FUNCTION: STUNTGP_D3D 0x0040c220
void FUN_0040c220(void)



{

  byte bVar1;

  int iVar2;

  

  iVar2 = DAT_004d5bb8;

  *(undefined4 *)(DAT_004d5bb8 + 0x22b4) = *(undefined4 *)(DAT_004d5bb8 + 0x22bc);

  *(undefined4 *)(iVar2 + 0x22bc) = 0;

  *(undefined4 *)(iVar2 + 0x2250) = 0;

  if (*(int *)(iVar2 + 0x1f10) != 0) {

    if (*(char *)(iVar2 + 0x22aa) != '\0') goto LAB_0040c270;

    if (*(int *)(iVar2 + 0x1f10) != 0) goto LAB_0040c306;

  }

  if (*(char *)(iVar2 + 0x22ab) == '\0') {

LAB_0040c306:

    *(float *)(iVar2 + 0x1cf8) = *(float *)(iVar2 + 0x1cf8) * 0.5;

    return;

  }

LAB_0040c270:

  *(undefined4 *)(iVar2 + 0x22bc) = 1;

  if ((*(int *)(iVar2 + 0x71ec) == 0) && (60.0 < (float)*(uint *)(iVar2 + 0x71fc))) {

    *(float *)(iVar2 + 0x1cf8) = *(float *)(iVar2 + 0x1cf8) * 0.9;

    return;

  }

  if (*(int *)(iVar2 + 0x1f10) == 0) {

    bVar1 = *(byte *)(iVar2 + 0x22ab);

  }

  else {

    bVar1 = *(byte *)(iVar2 + 0x22aa);

  }

  *(float *)(iVar2 + 0x1cf8) = (float)bVar1 * 0.003921569;

  if ((*(char *)(iVar2 + 0x22aa) == '\0') || (*(char *)(iVar2 + 0x22b2) == '\0')) {

    return;

  }

  *(undefined4 *)(iVar2 + 0x2250) = 1;

  return;

}
