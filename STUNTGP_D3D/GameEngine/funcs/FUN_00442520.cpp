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

// Forward declarations for callees
void __fastcall FUN_00428f70(uint param_1);
int FUN_004291f0();

// FUNCTION: STUNTGP_D3D 0x00442520
void FUN_00442520(void)



{

  FUN_00428f70(0);

  FUN_004291f0();

  FUN_004291f0();

  FUN_00428f70(0);

  return;

}
