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
extern int DAT_00482718;

// Forward declarations for callees
void FUN_00443bd0(void);

// FUNCTION: STUNTGP_D3D 0x00443d70
void FUN_00443d70(void)



{

  if (DAT_00482718 == 0) {

    return;

  }

  FUN_00443bd0();

  return;

}
