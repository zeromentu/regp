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
extern int DAT_005ff3f4;
extern int DAT_005ff3f8;
extern int DAT_005ff3fc;
extern int DAT_005ff400;
extern int DAT_005ff440;

// Forward declarations for callees
void __fastcall FUN_0043d4c0(int param_1);

// FUNCTION: STUNTGP_D3D 0x0043de50
void FUN_0043de50(void)



{

  int *piVar1;

  int iVar2;

  

  if ((DAT_005ff3f0 != 0) && (DAT_005ff3f4 == 0)) {

    (**(code **)(DAT_005ff3f0 + 0xc))();

    FUN_0043d4c0(0);

    DAT_005ff3f0 = 0;

  }

  if ((DAT_005ff3f8 != 0) && (DAT_005ff3fc == 0)) {

    (**(code **)(DAT_005ff3f8 + 0xc))();

    FUN_0043d4c0(0);

    DAT_005ff3f8 = 0;

  }

  iVar2 = 0;

  if (0 < DAT_005ff440) {

    piVar1 = &DAT_005ff400;

    do {

      (**(code **)(*piVar1 + 0xc))();

      FUN_0043d4c0(0);

      *piVar1 = 0;

      iVar2 = iVar2 + 1;

      piVar1 = piVar1 + 1;

    } while (iVar2 < DAT_005ff440);

  }

  return;

}
