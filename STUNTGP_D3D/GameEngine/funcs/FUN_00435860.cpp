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
extern char DAT_00479158;
extern char DAT_00479168;
extern char DAT_005fa888;

// Forward declarations for callees
void __fastcall FUN_0043c5c0(int param_1,int *param_2);
int FUN_0043c600(int);
int __fastcall FUN_0043c680(undefined1 *param_1,int param_2,int *param_3);
uint __fastcall FUN_0043c770(undefined4 param_1,undefined4 param_2);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s_Medium_00479160[];
extern char s_Car_02d_00479170[];
extern char s__s_Car_d_00479178[];

// FUNCTION: STUNTGP_D3D 0x00435860
undefined4 __fastcall FUN_00435860(undefined4 param_1,undefined4 param_2)



{

  undefined *puVar1;

  undefined1 local_64 [64];

  undefined *local_24;

  char *local_20;

  undefined *local_1c;

  int local_18;

  undefined *local_14;

  int local_10;

  int local_c;

  undefined **local_8;

  

  local_24 = &DAT_00479158;

  local_20 =(char *)( s_Medium_00479160);

  local_1c = &DAT_00479168;

  local_c = 1;

  puVar1 = &DAT_005fa888;

  do {

    FUN_0046280c(local_64,(unsigned int)(s_Car_02d_00479170),local_c);

    FUN_0043c600(param_2);

    FUN_0043c5c0(0, 0);

    local_8 = &local_24;

    local_10 = 3;

    do {

      local_18 = 0;

      local_14 = *local_8;

      do {

        local_18 = local_18 + 1;

        FUN_0046280c(local_64,(unsigned int)(s__s_Car_d_00479178),(unsigned char)(local_14));

        FUN_0043c600(param_2);

        FUN_0043c680((unsigned char *)(param_2), 0, 0);

        FUN_0043c770(param_2, 0);

        FUN_0043c770(param_2, 0);

        FUN_0043c770(param_2, 0);

        FUN_0043c770(param_2, 0);

        FUN_0043c5c0(0, 0);

        puVar1 = puVar1 + 0x18;

      } while (local_18 < 5);

      local_8 = local_8 + 1;

      local_10 = local_10 + -1;

    } while (local_10 != 0);

    local_c = local_c + 1;

    local_10 = 0;

  } while ((int)puVar1 < 0x5fc610);

  return 1;

}
