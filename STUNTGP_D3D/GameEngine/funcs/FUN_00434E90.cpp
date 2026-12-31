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
extern char DAT_00478cac;
extern char DAT_00478cbc;
extern char DAT_005fcdf0;

// Forward declarations for callees
void __fastcall FUN_0043c5c0(int param_1,int *param_2);
int FUN_0043c600(int);
int __fastcall FUN_0043c680(undefined1 *param_1,int param_2,int *param_3);
uint __fastcall FUN_0043c770(undefined4 param_1,undefined4 param_2);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s_Medium_00478cb4[];
extern char s_Car_02d_s_00478cc4[];

// FUNCTION: STUNTGP_D3D 0x00434e90
undefined4 __fastcall FUN_00434e90(undefined4 param_1,undefined4 param_2)



{

  undefined *puVar1;

  undefined1 local_5c [64];

  undefined *local_1c;

  char *local_18;

  undefined *local_14;

  int local_10;

  undefined *local_c;

  undefined **local_8;

  

  local_1c = &DAT_00478cac;

  local_18 =(char *)( s_Medium_00478cb4);

  local_14 = &DAT_00478cbc;

  FUN_0043c5c0(0, 0);

  local_8 = &local_1c;

  puVar1 = &DAT_005fcdf0;

  do {

    local_10 = 0;

    local_c = *local_8;

    do {

      local_10 = local_10 + 1;

      FUN_0046280c(local_5c,(unsigned int)(s_Car_02d_s_00478cc4),local_10);

      FUN_0043c600(param_2);

      FUN_0043c680((unsigned char *)(param_2), 0, 0);

      FUN_0043c770(param_2, 0);

      FUN_0043c770(param_2, 0);

      FUN_0043c770(param_2, 0);

      FUN_0043c770(param_2, 0);

      FUN_0043c5c0(0, 0);

      puVar1 = puVar1 + 0x18;

    } while (local_10 < 4);

    local_8 = local_8 + 1;

  } while ((int)puVar1 < 0x5fcf10);

  return 1;

}
