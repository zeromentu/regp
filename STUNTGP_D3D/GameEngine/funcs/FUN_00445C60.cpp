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
extern int DAT_00483f74;
extern int DAT_006126a0;

// Forward declarations for callees
int __fastcall FUN_00445b80(undefined1 *param_1,int param_2,int *param_3);
int FUN_0046348e(int, int, int);

// FUNCTION: STUNTGP_D3D 0x00445c60
uint __fastcall FUN_00445c60(undefined4 param_1,undefined4 param_2)



{

  uint uVar1;

  int iVar2;

  

  uVar1 = FUN_00445b80((unsigned char *)(param_2), 0, 0);

  iVar2 = FUN_0046348e((int)(&DAT_006126a0),(int)(&DAT_00483f74),param_1);

  return ~-(uint)(iVar2 != 1) & uVar1;

}
