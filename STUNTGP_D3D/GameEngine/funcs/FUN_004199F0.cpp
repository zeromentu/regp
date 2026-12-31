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
extern int DAT_0048489c;

// Forward declarations for callees
uint __fastcall FUN_0044b260(undefined4 param_1,undefined4 *param_2,uint param_3);
undefined4 __fastcall FUN_0044b3b0(char *param_1);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_Replays__s_RPL_00474698[];

// FUNCTION: STUNTGP_D3D 0x004199f0
void __fastcall FUN_004199f0(undefined4 param_1)



{

  int iVar1;

  undefined1 local_84 [128];

  

  FUN_0046280c(local_84,(unsigned int)(s__s_Replays__s_RPL_00474698),(unsigned char)(&DAT_0048489c));

  iVar1 = FUN_0044b3b0(0);

  if (iVar1 == 0) {

    return;

  }

  FUN_0044b260(0x20000, 0, 0);

  return;

}
