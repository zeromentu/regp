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
extern int DAT_00489714;
extern int DAT_00489718;
extern int DAT_005895b0;

// Forward declarations for callees
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);
uint __fastcall FUN_0044b260(undefined4 param_1,undefined4 *param_2,uint param_3);
undefined4 __fastcall FUN_0044b3b0(char *param_1);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s__s_PC_00478868[];
extern char s_D__Game_Graphics24__0048491c[];

// FUNCTION: STUNTGP_D3D 0x00430c30
int __fastcall FUN_00430c30(undefined4 param_1)



{

  int iVar1;

  int iVar2;

  undefined1 local_84 [128];

  

  FUN_0046280c(local_84,(unsigned int)(s__s__s_PC_00478868),(unsigned char)(s_D__Game_Graphics24__0048491c));

  iVar1 = FUN_0044b3b0(0);

  iVar2 =(int)( FUN_0042e8d0(0, 0));

  FUN_0044b260(iVar1, 0, 0);

  DAT_005895b0 = DAT_005895b0 + iVar1;

  DAT_00489714 = (uint)*(ushort *)(iVar2 + 6);

  DAT_00489718 = (uint)*(ushort *)(iVar2 + 8);

  return iVar2;

}
