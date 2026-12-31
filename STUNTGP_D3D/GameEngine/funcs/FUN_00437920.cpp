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
extern int DAT_005f9c10;

// FUNCTION: STUNTGP_D3D 0x00437920
undefined4 __fastcall FUN_00437920(int param_1)



{

  return *(undefined4 *)(&DAT_005f9c10 + param_1 * 0x84);

}
