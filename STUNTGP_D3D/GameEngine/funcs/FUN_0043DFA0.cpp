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
extern int DAT_005ff3f0;
extern int DAT_005ff3f4;
extern int DAT_005ff3f8;
extern int DAT_005ff3fc;
extern int DAT_005ff400;
extern int DAT_005ff440;

// Forward declarations for callees
undefined4 * __fastcall FUN_0043e000(undefined4 param_1,undefined4 param_2);
undefined4 __fastcall FUN_0043ee40(int param_1);

// FUNCTION: STUNTGP_D3D 0x0043dfa0
undefined4 __fastcall FUN_0043dfa0(undefined4 param_1,int param_2)



{

  int iVar1;

  undefined4 uVar2;

  

  if ((param_2 < 1) || (0x28 < param_2)) {

    return 0;

  }

  if (DAT_005ff3f8 == 0) {

    if (DAT_005ff3f0 == 0) goto LAB_0043dfea;

    DAT_005ff3f4 = 1;

    iVar1 = DAT_005ff3f0;

  }

  else {

    DAT_005ff3fc = 1;

    iVar1 = DAT_005ff3f8;

  }

  (&DAT_005ff400)[DAT_005ff440] = iVar1;

  DAT_005ff440 = DAT_005ff440 + 1;

LAB_0043dfea:

  FUN_0043e000(0, 0);

  uVar2 = FUN_0043ee40(0);

  return uVar2;

}
