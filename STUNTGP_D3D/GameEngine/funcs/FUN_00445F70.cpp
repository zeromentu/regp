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
extern int DAT_004835e0;

// FUNCTION: STUNTGP_D3D 0x00445f70
void __fastcall FUN_00445f70(undefined4 param_1)



{

  DAT_004835e0 = param_1;

  return;

}
