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
extern int DAT_00589624;

// Forward declarations for callees
undefined4 __fastcall FUN_0042c580(undefined4 param_1,undefined4 *param_2,undefined4 param_3);
void FUN_0042d060(void);
void __fastcall FUN_0042d170(int param_1);
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);
int __fastcall FUN_0042e980(int param_1);
int FUN_0044aff0(int);
uint __fastcall FUN_0044b260(undefined4 param_1,undefined4 *param_2,uint param_3);
undefined4 __fastcall FUN_0044b3b0(char *param_1);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s_Config_LvScript_cfg_004779a4[];

// FUNCTION: STUNTGP_D3D 0x0042d240
void FUN_0042d240(void)



{

  undefined4 uVar1;

  undefined4 uVar2;

  undefined1 local_88 [128];

  undefined4 local_8;

  

  FUN_0046280c(local_88,(unsigned int)(s__s_Config_LvScript_cfg_004779a4),(unsigned char)(&DAT_0048489c));

  uVar1 = FUN_0044b3b0(0);

  uVar2 =(unsigned int)( FUN_0042e8d0(0, 0));

  FUN_0044b260(uVar1, 0, 0);

  FUN_0042d060();

  DAT_00589624 = 0;

  local_8 = uVar2;

  FUN_0042c580((unsigned int)(&DAT_00589604), 0, 0);

  FUN_0042d170(0);

  FUN_0044aff0(uVar1);

  FUN_0042e980(0);

  return;

}
