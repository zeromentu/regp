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
extern int DAT_0061294c;
extern int DAT_00612be8;
extern int DAT_00612bec;
extern int DAT_00612bf0;
extern int DAT_00612bf4;
extern int _DAT_00612cf8;

// Forward declarations for callees
int FUN_00442a40();
void FUN_00445530(void);
void __fastcall FUN_0045f8e0(undefined4 param_1,undefined4 param_2);
void FUN_00460ca0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00441e20



void FUN_00441e20(void)



{

  undefined4 uVar1;

  

  if (DAT_00612bf4 != 1) {

    if (DAT_00612be8 != 1) {

      DAT_00612bec = 1;

      DAT_00612bf4 = 1;

      _DAT_00612cf8 = 0;

      return;

    }

    DAT_00612bec = 2;

    FUN_00445530();

    if (DAT_00612bf0 != 1) {

      if (DAT_0061294c == 1) {

        uVar1 = 0x3c;

      }

      else {

        uVar1 = 0;

      }

      FUN_00442a40();

    }

    FUN_00460ca0();

    FUN_0045f8e0(0, 0);

    _DAT_00612cf8 = 0;

    DAT_00612bf4 = 1;

  }

  return;

}
