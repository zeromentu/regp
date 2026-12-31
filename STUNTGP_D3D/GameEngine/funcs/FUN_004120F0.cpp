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
void FUN_00411fa0(void);
void FUN_00412040(void);

// FUNCTION: STUNTGP_D3D 0x004120f0
void FUN_004120f0(void)



{

  int iVar1;

  int iVar2;

  uint uVar3;

  int *piVar4;

  

  iVar1 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x7250) != 0) {

    iVar2 = *(int *)(DAT_004d5bb8 + 0x7250) + -1;

    *(int *)(DAT_004d5bb8 + 0x7250) = iVar2;

    if (iVar2 == 0) {

      *(undefined4 *)(iVar1 + 0x71f4) = 0;

    }

    if (*(int *)(iVar1 + 0x724c) == 1) {

      if (*(int *)(iVar1 + 0x7250) == 0) {

        FUN_00411fa0();

        return;

      }

      if ((*(int *)(iVar1 + 0x1fd8) == 0) &&

         (uVar3 = *(int *)(iVar1 + 0x7248) + 1, *(uint *)(iVar1 + 0x7248) = uVar3, 10 < uVar3)) {

        FUN_00412040();

        return;

      }

    }

    else {

      uVar3 = *(int *)(iVar1 + 0x7248) + 1;

      *(uint *)(iVar1 + 0x7248) = uVar3;

      if (600.0 <= (float)uVar3) {

        FUN_00411fa0();

        return;

      }

      uVar3 = 0;

      piVar4 = (int *)(iVar1 + 0x2050);

      do {

        if (*piVar4 < 4) {

          return;

        }

        uVar3 = uVar3 + 1;

        piVar4 = piVar4 + 0x26;

      } while (uVar3 < 4);

      *(undefined4 *)(iVar1 + 0x7248) = 0;

      *(undefined4 *)(iVar1 + 0x724c) = 1;

    }

  }

  return;

}
