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
extern int DAT_00612990;
extern int DAT_00624500;
extern int _DAT_006244fc;

// Forward declarations for callees
void __fastcall FUN_00428f70(uint param_1);
int FUN_004291f0(...);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0040df90



void FUN_0040df90(void)



{

  int iVar1;

  

  FUN_00428f70(0);

  iVar1 = (-(uint)(DAT_00612990 % 0x3c < 0x14) & 0xff404100) - 0x100;

  FUN_004291f0((float)_DAT_006244fc + 320.0,448.0 - (float)DAT_00624500,0x3f7d70a4,iVar1,0x40000000,

               6);

  FUN_004291f0();

  return;

}
