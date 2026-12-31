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
extern char DAT_005f9450;
extern char DAT_005f947c;
extern char DAT_005f94ac;
extern char DAT_005f950c;
extern char DAT_005f9514;
extern int DAT_005f9440;

// Forward declarations for callees
void __fastcall FUN_0043c5c0(int param_1,int *param_2);
int FUN_0043c600(int);
uint __fastcall FUN_0043c770(undefined4 param_1,undefined4 param_2);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s_BonusRound_d_004791c4[];
extern char s_SaveRound_d_004791d4[];
extern char s_Sponsor_d_00479210[];
extern char s_Position_d_0047921c[];
extern char s_Round_dTrack_00479228[];
extern char s_Round_dCar_d_00479238[];

// FUNCTION: STUNTGP_D3D 0x00435b60
undefined4 __fastcall FUN_00435b60(undefined4 param_1,undefined4 param_2)



{

  undefined4 *puVar1;

  undefined *puVar2;

  undefined1 local_50 [64];

  int local_10;

  undefined *local_c;

  int local_8;

  

  FUN_0043c600(param_2);

  FUN_0043c770(param_2, 0);

  FUN_0043c5c0(0, 0);

  local_8 = 0;

  puVar1 =(unsigned int *)( &DAT_005f9440);

  do {

    local_8 = local_8 + 1;

    FUN_0046280c(local_50,(unsigned int)(s_BonusRound_d_004791c4),local_8);

    FUN_0043c600(param_2);

    FUN_0043c770(param_2, 0);

    FUN_0043c5c0(0, 0);

    puVar1 = puVar1 + 1;

  } while ((int)puVar1 < 0x5f9450);

  local_8 = 0;

  puVar2 = &DAT_005f9450;

  do {

    local_8 = local_8 + 1;

    FUN_0046280c(local_50,(unsigned int)(s_SaveRound_d_004791d4),local_8);

    FUN_0043c600(param_2);

    FUN_0043c770(param_2, 0);

    FUN_0043c5c0(0, 0);

    puVar2 = puVar2 + 4;

  } while ((int)puVar2 < 0x5f9468);

  FUN_0043c600(param_2);

  FUN_0043c770(param_2, 0);

  FUN_0043c5c0(0, 0);

  FUN_0043c600(param_2);

  FUN_0043c770(param_2, 0);

  FUN_0043c5c0(0, 0);

  FUN_0043c5c0(0, 0);

  local_8 = 1;

  puVar2 = &DAT_005f947c;

  do {

    FUN_0046280c(local_50,(unsigned int)(s_Sponsor_d_00479210),local_8);

    FUN_0043c600(param_2);

    FUN_0043c770(param_2, 0);

    FUN_0043c770(param_2, 0);

    FUN_0043c5c0(0, 0);

    puVar2 = puVar2 + 8;

    local_8 = local_8 + 1;

  } while ((int)puVar2 < 0x5f94ac);

  FUN_0043c5c0(0, 0);

  local_8 = 0;

  puVar2 = &DAT_005f94ac;

  do {

    local_8 = local_8 + 1;

    FUN_0046280c(local_50,(unsigned int)(s_Position_d_0047921c),local_8);

    FUN_0043c600(param_2);

    FUN_0043c770(param_2, 0);

    FUN_0043c770(param_2, 0);

    FUN_0043c770(param_2, 0);

    FUN_0043c770(param_2, 0);

    FUN_0043c5c0(0, 0);

    puVar2 = puVar2 + 0x10;

  } while ((int)puVar2 < 0x5f950c);

  FUN_0043c5c0(0, 0);

  local_8 = 0;

  puVar2 = &DAT_005f950c;

  do {

    local_8 = local_8 + 1;

    FUN_0046280c(local_50,(unsigned int)(s_Round_dTrack_00479228),local_8);

    FUN_0043c600(param_2);

    FUN_0043c770(param_2, 0);

    FUN_0043c770(param_2, 0);

    FUN_0043c5c0(0, 0);

    puVar2 = puVar2 + 0x44;

  } while ((int)puVar2 < 0x5f9aa0);

  FUN_0043c5c0(0, 0);

  local_8 = 0;

  local_c = &DAT_005f9514;

  do {

    local_10 = 0;

    local_8 = local_8 + 1;

    do {

      local_10 = local_10 + 1;

      FUN_0046280c(local_50,(unsigned int)(s_Round_dCar_d_00479238),local_8);

      FUN_0043c600(param_2);

      FUN_0043c770(param_2, 0);

      FUN_0043c770(param_2, 0);

      FUN_0043c770(param_2, 0);

      FUN_0043c5c0(0, 0);

    } while (local_10 < 5);

    local_c = local_c + 0x44;

  } while ((int)local_c < 0x5f9aa8);

  return 1;

}
