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
extern int DAT_004794d8;
extern int DAT_005fd148;

// Forward declarations for callees
int __fastcall FUN_0043c680(undefined1 *param_1,int param_2,int *param_3);
int FUN_0046348e(int, int, int);

// FUNCTION: STUNTGP_D3D 0x0043c770
uint __fastcall FUN_0043c770(undefined4 param_1,undefined4 param_2)



{

  uint uVar1;

  int iVar2;

  

  uVar1 = FUN_0043c680((unsigned char *)(param_2), 0, 0);

  iVar2 = FUN_0046348e((int)(&DAT_005fd148),(int)(&DAT_004794d8),param_1);

  return ~-(uint)(iVar2 != 1) & uVar1;

}
