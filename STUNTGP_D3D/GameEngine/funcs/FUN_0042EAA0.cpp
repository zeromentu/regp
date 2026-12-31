#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_00589e10;
extern int DAT_00589e24;
extern int DAT_00589e28;
extern int DAT_00589e3c;

// Forward declarations for callees
int __fastcall FUN_0042e980(int param_1);

// FUNCTION: STUNTGP_D3D 0x0042eaa0
void thunk_FUN_0042ea00(void)



{

  int iVar1;

  int *piVar2;

  

  if (DAT_00589e10 == 1) {

    iVar1 = 0x180;

    do {

      iVar1 = iVar1 + -1;

      piVar2 = &DAT_00589e3c;

      do {

        if (((piVar2[-4] != 0) && (piVar2[1] == DAT_00589e24 + iVar1)) &&

           ((*piVar2 != 1 || (DAT_00589e28 != 0)))) {

          FUN_0042e980(0);

        }

        piVar2 = piVar2 + 6;

      } while ((int)piVar2 < 0x58c23c);

    } while (0 < iVar1);

    DAT_00589e10 = 0;

  }

  return;

}
