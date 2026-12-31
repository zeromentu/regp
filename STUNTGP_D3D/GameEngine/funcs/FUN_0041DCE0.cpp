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
extern int DAT_0060f008;

// FUNCTION: STUNTGP_D3D 0x0041dce0
void FUN_0041dce0(void)



{

  int iVar1;

  uint uVar2;

  int iVar3;

  undefined4 uVar4;

  int iVar5;

  

  iVar3 = DAT_004d5bb8;

  iVar1 = *(int *)(DAT_004d5bb8 + 0x23a4);

  if (iVar1 == 0) {

    uVar4 = __ftol(0);

    *(undefined4 *)(iVar3 + 0x2440) = uVar4;

  }

  else {

    iVar5 = __ftol(0);

    *(int *)(iVar3 + 0x2440 + iVar1 * 4) = iVar5 - *(int *)(iVar3 + 0x243c + iVar1 * 4);

  }

  uVar2 = *(uint *)(iVar3 + 0x2440 + *(int *)(iVar3 + 0x23a4) * 4);

  if (*(uint *)(iVar3 + 0x23d8) < uVar2) {

    *(uint *)(iVar3 + 0x23d8) = uVar2;

  }

  uVar2 = *(uint *)(iVar3 + 0x2440 + *(int *)(iVar3 + 0x23a4) * 4);

  if (DAT_0060f008 < uVar2) {

    DAT_0060f008 = uVar2;

  }

  return;

}
