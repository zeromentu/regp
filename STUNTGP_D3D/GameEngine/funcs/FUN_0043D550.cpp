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
extern int DAT_005ff3a8;

// Forward declarations for callees
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__d__02d__02d_00479654[];

// FUNCTION: STUNTGP_D3D 0x0043d550
undefined * __fastcall FUN_0043d550(int param_1)



{

  int iVar1;

  

  iVar1 = (param_1 * 100) / 0x3c;

  FUN_0046280c((unsigned char *)(&DAT_005ff3a8),(unsigned int)(s__d__02d__02d_00479654),(iVar1 / 6000) % 0x3c);

  return (char *)(&DAT_005ff3a8);

}
