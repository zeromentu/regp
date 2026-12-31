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
extern int DAT_0061299c;

// Forward declarations for callees
void FUN_0040de80(void);
void FUN_0040df90(void);

// FUNCTION: STUNTGP_D3D 0x0040e030
void FUN_0040e030(void)



{

  if (DAT_0061299c == 1) {

    FUN_0040de80();

    FUN_0040df90();

    return;

  }

  return;

}
