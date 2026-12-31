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
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s_ghost_02d_bin_00479a88[];

// FUNCTION: STUNTGP_D3D 0x00440660
void FUN_00440660(undefined4 param_1)



{

  undefined1 local_44 [64];

  

  FUN_0046280c(local_44,(unsigned int)(s_ghost_02d_bin_00479a88),param_1);

  FUN_004403b0((unsigned int)(local_44),0, 0, 0);

  return;

}
