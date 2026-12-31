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
extern int DAT_0046f080;
extern int DAT_00489714;
extern int DAT_00489718;
extern int DAT_0059207c;
extern int DAT_005d91c0;
extern int DAT_0061c380;
extern int DAT_006227d4;
extern int DAT_006227d8;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
void __fastcall FUN_00422880(int *param_1);
void __fastcall FUN_004300f0(int *param_1);
void __fastcall FUN_00430100(int *param_1,int param_2,int param_3,int param_4,int param_5);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x00431560
void __fastcall FUN_00431560(int param_1,undefined4 param_2)



{

  int iVar1;

  undefined4 *puVar2;

  int *piVar3;

  undefined4 *puVar4;

  int local_8c [18];

  undefined4 local_44 [8];

  undefined4 local_24;

  undefined4 local_20;

  undefined4 local_14;

  undefined4 local_10;

  undefined4 local_c;

  int *local_8;

  

  piVar3 = local_8c;

  local_10 = param_2;

  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {

    *piVar3 = 0;

    piVar3 = piVar3 + 1;

  }

  local_8c[2] = DAT_00489718;

  local_8 = (int *)0x0;

  local_c = 0;

  local_8c[3] = DAT_00489714;

  local_8c[0] = 0x7c;

  local_8c[1] = 0x1007;

  puVar2 =(unsigned int *)( DAT_005d91c0);

  puVar4 = local_44;

  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar4 = *puVar2;

    puVar2 = puVar2 + 1;

    puVar4 = puVar4 + 1;

  }

  local_24 = 0x1800;

  iVar1 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x18))(DAT_0061c380,local_8c,&local_8,0);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  FUN_00430100((int *)(DAT_00489714),DAT_00489718,0x10, 0, 0);

  iVar1 = (**(code **)*local_8)(local_8,&DAT_0046f080,&local_c);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar1 = (**(code **)(*local_8 + 0x58))(local_8,local_8c);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  local_24 = 0x4001000;

  piVar3 = (int *)(&DAT_006227d4)[param_1 * 7];

  local_8c[1] = (-(uint)(*(char *)((int)&DAT_0059207c + param_1) != '\0') & 0x10000) + 0x101007;

  local_20 = 0x80;

  local_14 = 0;

  if (piVar3 != (int *)0x0) {

    iVar1 = (**(code **)(*piVar3 + 0x14))(piVar3,local_c);

    if (iVar1 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

  }

  piVar3 = (int *)(&DAT_006227d8)[param_1 * 7];

  if (piVar3 != (int *)0x0) {

    iVar1 = (**(code **)(*piVar3 + 0x14))(piVar3,local_c);

    if (iVar1 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

  }

  FUN_004300f0(0);

  FUN_00422880(0);

  return;

}
