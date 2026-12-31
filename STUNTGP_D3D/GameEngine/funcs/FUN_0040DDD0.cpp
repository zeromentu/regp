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
extern int DAT_00473a24;
extern int _DAT_00473a28;
extern int _DAT_004d5b18;

// Forward declarations for callees
void FUN_0040dd80(void);
void FUN_00447b60(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0040ddd0



void FUN_0040ddd0(void)



{

  FUN_0040dd80();

  FUN_00447b60();

  if (0 < DAT_00473a24) {

    DAT_00473a24 = DAT_00473a24 + -1;

    return;

  }

  _DAT_00473a28 = _DAT_00473a28 - 0.35;

  _DAT_004d5b18 = _DAT_004d5b18 + _DAT_00473a28;

  if (_DAT_004d5b18 < 0.0) {

    _DAT_004d5b18 = 0.0;

    _DAT_00473a28 = 5.0;

  }

  return;

}
