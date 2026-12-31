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
extern int *DAT_0061c358;
extern int DAT_0061c368;
extern int DAT_0061c3a0;

// Forward declarations for callees
int FUN_004228a0(void);
int FUN_004228c0(void);

// FUNCTION: STUNTGP_D3D 0x004228e0
void FUN_004228e0(void)



{

  FUN_004228a0();

  FUN_004228c0();

  DAT_0061c358 = 0;

  DAT_0061c368 = 0;

  DAT_0061c3a0 = 0;

  return;

}
