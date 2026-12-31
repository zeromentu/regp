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
extern int _DAT_005fd248;

// Forward declarations for callees
void FUN_004411c0(void);
int thunk_FUN_0043d420(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0043d1d0



void FUN_0043d1d0(void)



{

  thunk_FUN_0043d420();

  _DAT_005fd248 = 0;

  FUN_004411c0();

  return;

}
