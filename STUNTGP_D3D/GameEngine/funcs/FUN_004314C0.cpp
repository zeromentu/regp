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
extern int DAT_005d91cc;
extern int DAT_005d91d8;

// FUNCTION: STUNTGP_D3D 0x004314c0
undefined4 FUN_004314c0(void)



{

  int *piVar1;

  int iVar2;

  int *piVar3;

  uint uVar4;

  

  uVar4 = 0;

  if (DAT_005d91cc != 0) {

    piVar3 = &DAT_005d91d8;

    do {

      piVar1 = (int *)piVar3[-2];

      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1), iVar2 != 0)) {

        return 0;

      }

      piVar1 = (int *)*piVar3;

      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1), iVar2 != 0)) {

        return 0;

      }

      uVar4 = uVar4 + 1;

      piVar3 = piVar3 + 4;

    } while (uVar4 < DAT_005d91cc);

  }

  return 1;

}
