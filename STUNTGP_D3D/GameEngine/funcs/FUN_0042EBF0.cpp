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
extern int DAT_0058c800;
extern int DAT_0058d810;

// FUNCTION: STUNTGP_D3D 0x0042ebf0
void FUN_0042ebf0(void)



{

  int iVar1;

  int iVar2;

  int *piVar3;

  int iVar4;

  

  iVar2 = DAT_0058d810;

  iVar1 = *(int *)(DAT_0058d810 + 0x4c) + 0x148 + DAT_0058d810;

  DAT_0058c800 = iVar1;

  *(int *)(iVar1 + 0x28) = *(int *)(DAT_0058d810 + 0x20) + 0x148 + DAT_0058d810;

  *(int *)(iVar1 + 0x2c) = *(int *)(iVar2 + 0x24) + 0x148 + iVar2;

  *(int *)(iVar1 + 0x30) = *(int *)(iVar2 + 0x28) + 0x148 + iVar2;

  *(int *)(iVar1 + 0x34) = *(int *)(iVar2 + 0x2c) + 0x148 + iVar2;

  *(int *)(iVar1 + 0x38) = *(int *)(iVar2 + 0x30) + 0x148 + iVar2;

  *(int *)(iVar1 + 0x3c) = *(int *)(iVar2 + 0x44) + 0x148 + iVar2;

  *(int *)(iVar1 + 0x40) = *(int *)(iVar2 + 0x40) + 0x148 + iVar2;

  *(int *)(iVar1 + 0x44) = *(int *)(iVar2 + 0x48) + 0x148 + iVar2;

  iVar4 = 4;

  *(int *)(iVar1 + 0x60) = *(int *)(iVar2 + 0x38) + 0x148 + iVar2;

  piVar3 = (int *)(iVar1 + 0x48);

  do {

    *piVar3 = *piVar3 * 0x40 + *(int *)(iVar1 + 0x44);

    piVar3 = piVar3 + 1;

    iVar4 = iVar4 + -1;

  } while (iVar4 != 0);

  return;

}
