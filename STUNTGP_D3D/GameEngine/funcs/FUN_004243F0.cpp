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
extern int DAT_00576618;
extern int DAT_0057661c;

// Forward declarations for callees
undefined4 __fastcall FUN_00424520(int param_1);
void FUN_0045ec00(void);

// FUNCTION: STUNTGP_D3D 0x004243f0
void FUN_004243f0(void)



{

  uint uVar1;

  

  uVar1 = 0;

  do {

    if ((&DAT_00576618)[uVar1 * 0x22] == 1) {

      switch((&DAT_0057661c)[uVar1 * 0x22]) {

      case 1:

        if (uVar1 == 0) {

          FUN_0045ec00();

        }

        break;

      case 2:

      case 3:

      case 4:

      case 5:

      case 6:

        FUN_00424520(0);

      }

    }

    uVar1 = uVar1 + 1;

  } while (uVar1 < 10);

  return;

}
