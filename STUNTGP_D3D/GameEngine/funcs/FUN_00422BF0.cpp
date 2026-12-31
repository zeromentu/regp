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
extern int DAT_00576bec;
extern int DAT_00576bf0;
extern int DAT_00576bf4;
extern int DAT_0061c3a0;

// Forward declarations for callees
void __fastcall FUN_00422bb0(uint param_1,int *param_2,int *param_3);

// FUNCTION: STUNTGP_D3D 0x00422bf0
void FUN_00422bf0(void)



{

  undefined4 local_24;

  byte local_20;

  int local_18;

  

  local_24 = 0x20;

  (**(code **)(*(int *)DAT_0061c3a0 + 0x54))(DAT_0061c3a0,&local_24);

  if (((local_20 & 0x40) != 0) && (local_18 == 0x10)) {

    FUN_00422bb0((uint)&DAT_00576bec, 0, 0);

    FUN_00422bb0((uint)&DAT_00576bf0, 0, 0);

    FUN_00422bb0((uint)&DAT_00576bf4, 0, 0);

  }

  return;

}
