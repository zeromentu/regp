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
extern int DAT_006244ec;

// Forward declarations for callees
int FUN_00422ba0(void);

// FUNCTION: STUNTGP_D3D 0x00431a80
void thunk_FUN_00423430(void)



{

  if (DAT_006244ec != 1) {

    FUN_00422ba0();

    DAT_006244ec = 1;

  }

  return;

}
