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
extern int DAT_00497d10;
extern int DAT_00497d14;
extern int DAT_00497d18;

// Forward declarations for callees
int FUN_00461150(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x004011c0
void __fastcall FUN_004011c0(undefined4 param_1,undefined4 param_2)



{

  DAT_00497d10 = 6;

  DAT_00497d14 = param_1;

  DAT_00497d18 = param_2;

  FUN_00461150(0,param_2,0xff,0,0);

  return;

}
