#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_005ff4a0;

// FUNCTION: STUNTGP_D3D 0x0043dd90
void __fastcall FUN_0043dd90(undefined4 param_1)



{

  DAT_005ff4a0 = param_1;

  return;

}
