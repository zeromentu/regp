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
extern int DAT_005ff4a0;
extern int DAT_005ff4a4;
extern int DAT_005ff4a8;
extern int DAT_005ff4b0;

// Forward declarations for callees
int FUN_00437090(void);
int FUN_0043f3e0(void);
int FUN_0043f5e0(void);
void FUN_00440880(void);

// FUNCTION: STUNTGP_D3D 0x0043f310
void FUN_0043f310(void)



{

  int iVar1;

  int iVar2;

  int iVar3;

  

  iVar3 = 0;

  if (DAT_005ff4b0 != 0) {

    if (DAT_005ff4a0 == 0) {

      iVar1 = 1;

      do {

        iVar2 = FUN_0043f5e0();

        if (iVar2 != 0) {

          return;

        }

        iVar1 = iVar1 + 1;

      } while (iVar1 < 5);

    }

    else {

      iVar1 = FUN_0043f5e0();

      if (iVar1 != 0) {

        return;

      }

    }

    DAT_005ff4b0 = 0;

  }

  if (DAT_005ff4a0 == 0) {

    iVar1 = 1;

    do {

      iVar2 = FUN_00437090();

      if (iVar2 != 0) {

        FUN_0043f3e0();

        iVar3 = iVar3 + 1;

      }

      iVar1 = iVar1 + 1;

    } while (iVar1 < 5);

    if (iVar3 != 0) goto LAB_0043f3ad;

  }

  else {

    iVar3 = FUN_00437090();

    if (iVar3 != 0) {

      FUN_0043f3e0();

      goto LAB_0043f3ad;

    }

  }

  DAT_005ff4a4 = 1;

LAB_0043f3ad:

  if (DAT_005ff4a4 != DAT_005ff4a8) {

    FUN_00440880();

  }

  DAT_005ff4a8 = DAT_005ff4a4;

  return;

}
