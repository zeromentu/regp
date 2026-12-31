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
extern int DAT_0058d810;
extern int DAT_00624480;

// FUNCTION: STUNTGP_D3D 0x0042ed80
void FUN_0042ed80(void)



{

  int iVar1;

  int iVar2;

  int *piVar3;

  int iVar4;

  

  iVar2 = DAT_0058d810;

  piVar3 = (int *)(*(int *)(DAT_0058d810 + 0xa0) + 0x148 + DAT_0058d810);

  iVar1 = *(int *)(DAT_0058d810 + 0x8c);

  DAT_00624480 =(int)( piVar3);

  *piVar3 = *(int *)(DAT_0058d810 + 0x90) + 0x148 +

            *(int *)(*(int *)(DAT_0058d810 + 0xa0) + 0x148 + DAT_0058d810) * 2 + DAT_0058d810;

  iVar4 = *(int *)(iVar2 + 0x2c);

  piVar3[1] = iVar1 + 0x148 + piVar3[1] * 2 + iVar2;

  iVar1 = *(int *)(iVar2 + 0x20);

  piVar3[2] = iVar4 + piVar3[2] * 0x10 + 0x148 + iVar2;

  iVar4 = *(int *)(iVar2 + 0x98);

  piVar3[3] = piVar3[3] * 0x10 + iVar1 + 0x148 + iVar2;

  iVar1 = *(int *)(iVar2 + 0x94);

  piVar3[4] = iVar4 + 0x148 + piVar3[4] * 8 + iVar2;

  iVar4 = 2;

  piVar3[5] = iVar1 + 0x148 + piVar3[5] * 4 + iVar2;

  piVar3 = piVar3 + 7;

  do {

    iVar4 = iVar4 + -1;

    *piVar3 = *piVar3 * 0x30 + *(int *)(iVar2 + 0x9c) + 0x148 + iVar2;

    piVar3 = piVar3 + 2;

  } while (iVar4 != 0);

  return;

}
