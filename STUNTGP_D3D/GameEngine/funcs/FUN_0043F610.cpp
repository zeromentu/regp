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
extern int DAT_005ff3f0;
extern int DAT_005ff460;
extern int DAT_005ff464;

// Forward declarations for callees
int __fastcall FUN_0043d790(int param_1,int param_2,int param_3);
int FUN_0043dd70(void);
undefined4 __fastcall FUN_0043ef10(undefined4 param_1,int param_2);
void FUN_00440880(void);

// FUNCTION: STUNTGP_D3D 0x0043f610
void FUN_0043f610(void)



{

  if (DAT_005ff3f0 != 0) {

    switch(*(undefined4 *)(DAT_005ff3f0 + 4)) {

    case 2:

    case 3:

    case 4:

    case 6:

    case 7:

    case 0xb:

    case 0xd:

    case 0xe:

    case 0xf:

    case 0x10:

    case 0x11:

    case 0x12:

    case 0x13:

    case 0x14:

    case 0x1b:

    case 0x1d:

      if (0xe10 < DAT_005ff460) {

        FUN_00440880();

        FUN_0043ef10(0, 0);

        FUN_0043dd70();

      }

    }

  }

  if (DAT_005ff460 < 0x4651) {

    DAT_005ff464 = 0;

  }

  else {

    DAT_005ff464 = DAT_005ff464 + 1;

  }

  DAT_005ff464 = FUN_0043d790(0x46, 0, 0);

  return;

}
