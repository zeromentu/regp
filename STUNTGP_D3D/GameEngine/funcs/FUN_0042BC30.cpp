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
extern int DAT_00583330;
extern int DAT_006249a4;

// Forward declarations for callees
uint __fastcall FUN_0044b260(undefined4 param_1,undefined4 *param_2,uint param_3);
undefined4 __fastcall FUN_0044b3b0(char *param_1);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_s_PC_004777d4[];

// FUNCTION: STUNTGP_D3D 0x0042bc30
bool __fastcall FUN_0042bc30(undefined4 param_1,undefined4 param_2,undefined4 param_3)



{

  int iVar1;

  ushort uStack_12;

  ushort local_10;

  

  FUN_0046280c((unsigned char *)(param_3),(unsigned int)(s__s_s_PC_004777d4),param_2);

  iVar1 = FUN_0044b3b0(0);

  if (iVar1 == 0) {

    return false;

  }

  iVar1 = FUN_0044b260(10, 0, 0);

  if (iVar1 == 0) {

    return false;

  }

  DAT_00489718 = (uint)local_10;

  DAT_00489714 = (uint)uStack_12;

  DAT_00583330 = 1;

  return (int)(uint)uStack_12 <= DAT_006249a4;

}
