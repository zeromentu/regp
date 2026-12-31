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

// FUNCTION: STUNTGP_D3D 0x0042ebb0
void FUN_0042ebb0(void)



{

  int iVar1;

  int *piVar2;

  uint uVar3;

  

  iVar1 = *(int *)(DAT_0058d810 + 0x3c) + 0x148 + DAT_0058d810;

  piVar2 = *(int **)(DAT_0058c800 + 0x40);

  for (uVar3 = *(uint *)(DAT_0058d810 + 0xd4) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {

    *piVar2 = *piVar2 * 0x10 + iVar1;

    piVar2 = piVar2 + 1;

  }

  return;

}
