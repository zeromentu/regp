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
extern int DAT_0061b744;

// Forward declarations for callees
void FUN_004422c0(void);
void FUN_00442350(void);

// FUNCTION: STUNTGP_D3D 0x0040c750
void __fastcall FUN_0040c750(undefined4 param_1)



{

  if (DAT_00612be8 != 1) {

    return;

  }

  if (DAT_0061294c == 1) {

    FUN_00442350();

    return;

  }

  DAT_0061b744 = param_1;

  FUN_004422c0();

  return;

}
