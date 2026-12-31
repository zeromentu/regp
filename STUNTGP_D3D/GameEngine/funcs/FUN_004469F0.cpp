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
extern int DAT_00589604;

// Forward declarations for callees
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);
int __fastcall FUN_0042e980(int param_1);
void __fastcall FUN_00446840(undefined4 param_1);
uint __fastcall FUN_0044b260(undefined4 param_1,undefined4 *param_2,uint param_3);
undefined4 __fastcall FUN_0044b3b0(char *param_1);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_Config_Levels__s_cfg_004850d8[];
extern char s__s_Config_Levels_Default_cfg_004850f0[];

// FUNCTION: STUNTGP_D3D 0x004469f0
void FUN_004469f0(void)



{

  int iVar1;

  undefined1 local_84 [128];

  

  FUN_0046280c(local_84,(unsigned int)(s__s_Config_Levels__s_cfg_004850d8),(unsigned char)(&DAT_0048489c));

  iVar1 = FUN_0044b3b0(0);

  if (iVar1 == 0) {

    FUN_0046280c(local_84,(unsigned int)(s__s_Config_Levels_Default_cfg_004850f0),(unsigned char)(&DAT_0048489c));

    iVar1 = FUN_0044b3b0(0);

  }

  FUN_0042e8d0(0, 0);

  FUN_0044b260(iVar1, 0, 0);

  FUN_00446840(0);

  FUN_0042e980(0);

  return;

}
