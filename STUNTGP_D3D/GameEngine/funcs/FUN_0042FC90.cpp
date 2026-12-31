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
extern int DAT_005728dc;
extern int DAT_005da1cc;
extern int DAT_0061c358;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
void __fastcall FUN_00422a00(undefined4 *param_1);
int FUN_0042fc90(int, int, int, int, int, int);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x0042fc90
int __fastcall

FUN_0042fc90(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,

            undefined4 param_5,undefined4 param_6)



{

  int iVar1;

  undefined4 *puVar2;

  undefined4 local_90 [5];

  int local_7c;

  uint local_28;

  undefined4 local_14 [4];

  

  iVar1 = (**(code **)(*param_1 + 0x54))(param_1,param_4,param_5,param_6,0,0);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  puVar2 = local_90;

  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  local_7c = (0x800000 < DAT_005da1cc) + 1;

  local_28 = DAT_005728dc | 0x4218;

  local_90[0] = 0x7c;

  local_90[1] = 0x21;

  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,local_90,param_2,0);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  FUN_00422a00(0);

  local_14[0] = 4;

  iVar1 = (**(code **)(*(int *)*param_2 + 0x30))((int *)*param_2,local_14,param_3);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  DAT_0061c358 = param_3;

  return iVar1;

}
