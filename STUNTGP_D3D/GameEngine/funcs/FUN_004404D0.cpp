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

// Forward declarations for callees
byte __fastcall FUN_004404e0(undefined4 param_1,int param_2,undefined4 param_3);

extern char s_setup_bin_00479a5c[];

// FUNCTION: STUNTGP_D3D 0x004404d0
int __fastcall FUN_004404d0(void)



{

  return (int)FUN_004404e0((unsigned int)(s_setup_bin_00479a5c), 0, 0);

}
