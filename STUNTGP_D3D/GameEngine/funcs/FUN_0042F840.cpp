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
extern int DAT_005d91b0;
extern int DAT_005d91b4;
extern int _DAT_005d91b8;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
void __fastcall FUN_0042f7f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3);
void FUN_0044e4a0(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042f840



undefined4 FUN_0042f840(void)



{

  undefined4 *puVar1;

  undefined4 *puVar2;

  int *piVar3;

  undefined4 uVar4;

  int iVar5;

  undefined1 local_34 [44];

  int *local_8;

  

  iVar5 = DAT_005d91b0;

  local_8 = *(int **)(DAT_005d91b4 + 0x164);

  puVar1 = (undefined4 *)(DAT_005d91b4 + 0x164);

  piVar3 = *(int **)(DAT_005d91b0 + 0x2268);

  puVar2 = (undefined4 *)(DAT_005d91b0 + 0x2268);

  if (piVar3 != (int *)0x0) {

    (**(code **)(*piVar3 + 8))(piVar3);

  }

  uVar4 = __ftol(0);

  __ftol(0);

  FUN_0042f7f0((unsigned int *)(uVar4), 0, 0);

  iVar5 = (**(code **)(**(int **)(iVar5 + 0x2264) + 0x18))(*(int **)(iVar5 + 0x2264),puVar2,0);

  if (iVar5 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar5 = (**(code **)(*(int *)*puVar1 + 0x14))((int *)*puVar1,*puVar2);

  if (iVar5 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar5 = (**(code **)(*(int *)*puVar2 + 0x44))((int *)*puVar2,local_34);

  if (iVar5 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  _DAT_005d91b8 = *puVar2;

  iVar5 = (**(code **)(*local_8 + 0x30))(local_8,_DAT_005d91b8);

  if (iVar5 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  return 1;

}
