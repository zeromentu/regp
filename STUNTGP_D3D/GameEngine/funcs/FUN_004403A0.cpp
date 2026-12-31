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
byte __fastcall FUN_004403b0(undefined4 param_1,int param_2,undefined4 param_3,int param_4);

extern char s_setup_bin_00479a44[];

// FUNCTION: STUNTGP_D3D 0x004403a0
void FUN_004403a0(void)



{

  FUN_004403b0((unsigned int)(s_setup_bin_00479a44),1, 0, 0);

  return;

}
