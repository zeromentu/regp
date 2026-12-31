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
extern char DAT_005fc608;
extern char DAT_005fc614;

// Forward declarations for callees
void __fastcall FUN_0043c5c0(int param_1,int *param_2);
int FUN_0043c600(int);
int __fastcall FUN_0043c680(undefined1 *param_1,int param_2,int *param_3);
uint __fastcall FUN_0043c770(undefined4 param_1,undefined4 param_2);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s_Race_dTrack_00479140[];
extern char s_Race_dCar_d_0047914c[];

// FUNCTION: STUNTGP_D3D 0x00435730
undefined4 __fastcall FUN_00435730(undefined4 param_1,undefined4 param_2)



{

  undefined *puVar1;

  undefined1 local_50 [64];

  int local_10;

  undefined *local_c;

  int local_8;

  

  FUN_0043c600(param_2);

  FUN_0043c770(param_2, 0);

  FUN_0043c5c0(0, 0);

  local_8 = 0;

  puVar1 = &DAT_005fc608;

  do {

    local_8 = local_8 + 1;

    FUN_0046280c(local_50,(unsigned int)(s_Race_dTrack_00479140),local_8);

    FUN_0043c600(param_2);

    FUN_0043c770(param_2, 0);

    FUN_0043c5c0(0, 0);

    puVar1 = puVar1 + 0x94;

  } while ((int)puVar1 < 0x5fcaa8);

  FUN_0043c5c0(0, 0);

  local_8 = 0;

  local_c = &DAT_005fc614;

  do {

    local_10 = 0;

    local_8 = local_8 + 1;

    do {

      local_10 = local_10 + 1;

      FUN_0046280c(local_50,(unsigned int)(s_Race_dCar_d_0047914c),local_8);

      FUN_0043c600(param_2);

      FUN_0043c680((unsigned char *)(param_2), 0, 0);

      FUN_0043c770(param_2, 0);

      FUN_0043c770(param_2, 0);

      FUN_0043c770(param_2, 0);

      FUN_0043c770(param_2, 0);

      FUN_0043c5c0(0, 0);

    } while (local_10 < 6);

    local_c = local_c + 0x94;

  } while ((int)local_c < 0x5fcab4);

  return 1;

}
