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
extern int DAT_0061c50c;
extern int DAT_0061c518;
extern int DAT_0061c51c;
extern int DAT_0061c5ec;
extern int DAT_0061c5f0;
extern int DAT_0061c5f4;
extern int DAT_0061c5f8;
extern int DAT_0061c5fc;
extern int DAT_0061c600;
extern int DAT_006244c8;
extern int DAT_006244cc;
extern int DAT_006244d0;
extern int DAT_00624530;

// Forward declarations for callees
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x0042e430
void FUN_0042e430(void)



{

  DAT_0061c50c = (int)FUN_0042e8d0(0, 0);

  DAT_006244c8 = (int)FUN_0042e8d0(0, 0);

  DAT_006244cc = (int)FUN_0042e8d0(0, 0);

  DAT_006244d0 = (int)FUN_0042e8d0(0, 0);

  DAT_0061c5ec = (int)FUN_0042e8d0(0, 0);

  DAT_0061c5f4 = (int)FUN_0042e8d0(0, 0);

  DAT_0061c5f8 = (int)FUN_0042e8d0(0, 0);

  DAT_0061c5fc = (int)FUN_0042e8d0(0, 0);

  DAT_0061c600 = (int)FUN_0042e8d0(0, 0);

  DAT_0061c5f0 = (int)FUN_0042e8d0(0, 0);

  DAT_0061c518 = (int)FUN_0042e8d0(0, 0);

  DAT_0061c51c = (int)FUN_0042e8d0(0, 0);

  DAT_00624530 = (int)FUN_0042e8d0(0, 0);

  return;

}
