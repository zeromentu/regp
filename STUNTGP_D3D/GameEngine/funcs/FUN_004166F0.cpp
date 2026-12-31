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

// FUNCTION: STUNTGP_D3D 0x004166f0
void FUN_004166f0(void)



{

  int iVar1;

  int iVar2;

  undefined4 uVar3;

  int iVar4;

  

  iVar4 = DAT_004d5bb8;

  iVar1 = *(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x48 +

                  *(int *)(*(int *)(DAT_004d5bb8 + 0x26b0) + 0x5c) * 4);

  if (*(int *)(DAT_004d5bb8 + 0x226c) == 0) {

    if (*(int *)(DAT_004d5bb8 + 0x328c) == 1) {

      *(undefined2 *)(iVar1 + 0x4c0) = 0;

    }

    if (*(int *)(iVar4 + 0x33cc) == 1) {

      *(undefined2 *)(iVar1 + 0x500) = 0;

      return;

    }

  }

  else if (*(int *)(DAT_004d5bb8 + 0x328c) == 1) {

    iVar2 = *(int *)(iVar1 + 0x4c8);

    uVar3 = *(undefined4 *)(DAT_004d5bb8 + 0x32b0);

    *(undefined2 *)(iVar1 + 0x4c0) = 1;

    *(undefined4 *)(iVar2 + 0x10) = uVar3;

    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar4 + 0x32b4);

    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar4 + 0x32b8);

    if (*(int *)(iVar4 + 0x33cc) == 1) {

      uVar3 = *(undefined4 *)(iVar4 + 0x33f0);

      *(undefined2 *)(iVar1 + 0x500) = 1;

      iVar1 = *(int *)(iVar1 + 0x508);

      *(undefined4 *)(iVar1 + 0x10) = uVar3;

      uVar3 = *(undefined4 *)(iVar4 + 0x33f8);

      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar4 + 0x33f4);

      *(undefined4 *)(iVar1 + 0x18) = uVar3;

    }

  }

  return;

}
