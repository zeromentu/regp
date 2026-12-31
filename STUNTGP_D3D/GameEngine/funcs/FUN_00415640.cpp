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

// FUNCTION: STUNTGP_D3D 0x00415640
void FUN_00415640(void)



{

  int iVar1;

  int iVar2;

  undefined1 *puVar3;

  int iVar4;

  uint uVar5;

  

  iVar2 = DAT_004d5bb8;

  if ((*(int *)(DAT_004d5bb8 + 0x28a8) != 0) &&

     (iVar4 = *(int *)(DAT_004d5bb8 + 0x28a8) + -0x20, *(int *)(DAT_004d5bb8 + 0x28a8) = iVar4,

     iVar4 < 0)) {

    *(undefined4 *)(iVar2 + 0x28a8) = 0;

  }

  if ((*(int *)(iVar2 + 0x28a0) == 1) && (*(int *)(iVar2 + 0x28a8) < 0x78)) {

    *(undefined4 *)(iVar2 + 0x28a8) = 0x78;

  }

  iVar4 = *(int *)(iVar2 + 0x28a8);

  iVar1 = *(int *)(*(int *)(iVar2 + 0x26b0) + 0x48 + *(int *)(*(int *)(iVar2 + 0x26b0) + 0x5c) * 4);

  *(ushort *)(iVar1 + 0x140) = (ushort)(iVar4 != 0);

  if (iVar4 != *(int *)(iVar2 + 0x28a4)) {

    *(int *)(iVar2 + 0x28a4) = iVar4;

    uVar5 = (uint)*(ushort *)(iVar1 + 0x164);

    if (uVar5 != 0) {

      puVar3 = (undefined1 *)(*(int *)(iVar1 + 0x174) + 3);

      do {

        puVar3[-1] = (char)iVar4;

        *puVar3 = 0x60;

        puVar3 = puVar3 + 8;

        uVar5 = uVar5 - 1;

      } while (uVar5 != 0);

    }

  }

  return;

}
