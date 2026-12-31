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
extern int DAT_005ff3ec;
extern int DAT_005ff3f0;
extern int DAT_005ff3f4;
extern int DAT_005ff3f8;
extern int DAT_005ff3fc;
extern int DAT_005ff440;
extern int DAT_005ff448;
extern int DAT_005ff454;
extern int DAT_005ff458;
extern int DAT_005ff45c;
extern int DAT_005ff460;
extern int DAT_005ff464;
extern int DAT_005ff468;
extern int DAT_005ff46c;
extern int DAT_005ff4a0;
extern int DAT_005ff4a4;
extern int DAT_005ff4a8;
extern int DAT_005ff4ac;
extern int DAT_005ff4b4;
extern int _DAT_005ff444;
extern int _DAT_005ff44c;
extern int _DAT_005ff450;
extern unsigned int DAT_005ff3e8;

// Forward declarations for callees
void FUN_0043dee0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0043dda0



void FUN_0043dda0(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 = &DAT_005ff3e8;

  for (iVar1 = 0x34; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  DAT_005ff3ec = 0x10000;

  DAT_005ff3e8 = 1;

  DAT_005ff3f0 = 0;

  DAT_005ff3f4 = 0;

  DAT_005ff3f8 = 0;

  DAT_005ff3fc = 0;

  DAT_005ff440 = 0;

  _DAT_005ff444 = 1;

  DAT_005ff448 = 0;

  _DAT_005ff44c = 0;

  _DAT_005ff450 = 0;

  DAT_005ff454 = 0;

  DAT_005ff458 = 0;

  DAT_005ff45c = 0;

  DAT_005ff460 = 0;

  DAT_005ff464 = 0;

  DAT_005ff468 = 0;

  DAT_005ff46c = 0;

  DAT_005ff4a0 = 0;

  DAT_005ff4a4 = 0;

  DAT_005ff4a8 = 0;

  DAT_005ff4ac = 0;

  DAT_005ff4b4 = 0;

  FUN_0043dee0();

  return;

}
