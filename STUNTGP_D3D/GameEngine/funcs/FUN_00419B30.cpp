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
void __fastcall FUN_00419a60(int param_1,int param_2);
int FUN_0044aff0(int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_Replays__s_RPL_004746ac[];

// FUNCTION: STUNTGP_D3D 0x00419b30
void __fastcall FUN_00419b30(undefined4 param_1,int param_2)



{

  undefined1 local_84 [128];

  

  FUN_00419a60(0, 0);

  FUN_0046280c(local_84,(unsigned int)(s__s_Replays__s_RPL_004746ac),(unsigned char)(&DAT_0048489c));

  FUN_0044aff0(*(undefined4 *)(param_2 + 0x3c));

  return;

}
