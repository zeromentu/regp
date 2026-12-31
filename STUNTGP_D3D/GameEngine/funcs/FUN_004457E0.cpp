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
extern int DAT_00482f38;

// Forward declarations for callees
void FUN_00445620(void);

// FUNCTION: STUNTGP_D3D 0x004457e0
void FUN_004457e0(void)



{

  if (DAT_00482f38 == 0) {

    return;

  }

  FUN_00445620();

  return;

}
