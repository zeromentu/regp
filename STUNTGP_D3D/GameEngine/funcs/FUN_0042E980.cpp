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
extern int DAT_00589e14;
extern int DAT_00589e18;
extern int DAT_00589e28;
extern int DAT_00589e2c;

// Forward declarations for callees
void FUN_00462f9e(LPVOID param_1);

// FUNCTION: STUNTGP_D3D 0x0042e980
int __fastcall FUN_0042e980(int param_1)



{

  int iVar1;

  uint uVar2;

  int *piVar3;

  

  if (param_1 != 0) {

    piVar3 = &DAT_00589e2c;

    uVar2 = 0;

    do {

      if (param_1 == *piVar3) {

        if ((piVar3[4] == 1) && (DAT_00589e28 == 0)) {

          return piVar3[2];

        }

        iVar1 = piVar3[2];

        if (piVar3[4] == 1) {

          DAT_00589e18 = DAT_00589e18 - iVar1;

        }

        else {

          DAT_00589e14 = DAT_00589e14 - iVar1;

        }

        FUN_00462f9e((void *)(piVar3[1]));

        *piVar3 = 0;

        piVar3[1] = 0;

        piVar3[2] = 0;

        piVar3[3] = 0;

        piVar3[4] = 0;

        piVar3[5] = 0;

        return iVar1;

      }

      piVar3 = piVar3 + 6;

      uVar2 = uVar2 + 1;

    } while (uVar2 < 0x180);

  }

  return 0;

}
