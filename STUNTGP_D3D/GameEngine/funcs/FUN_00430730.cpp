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
extern int DAT_00592028;
extern int DAT_005d91b4;
extern int DAT_005d91c0;
extern int DAT_005d91cc;
extern int DAT_005d91d0;
extern int DAT_005d91d4;
extern int DAT_005d91d8;
extern int DAT_005d91dc;
extern int DAT_0061c380;
extern int DAT_006243b8;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
void __fastcall FUN_00422880(int *param_1);
void __fastcall FUN_004300f0(int *param_1);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x00430730
undefined4 FUN_00430730(void)



{

  int iVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  undefined4 *puVar5;

  int *piVar6;

  undefined4 *puVar7;

  int local_98 [18];

  undefined4 local_50 [8];

  undefined4 local_30;

  undefined4 local_2c;

  undefined4 local_20;

  int *local_1c;

  undefined4 *local_18;

  int *local_14;

  undefined4 local_10;

  undefined4 *local_c;

  int *local_8;

  

  iVar1 = DAT_005d91cc;

  iVar4 = DAT_005d91cc * 0x10;

  iVar2 = DAT_005d91cc * 4;

  DAT_005d91cc = DAT_005d91cc + 1;

  local_14 = (int *)0x0;

  local_18 = (undefined4 *)0x0;

  local_10 = 0;

  local_8 = (int *)0x0;

  piVar6 = local_98;

  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {

    *piVar6 = 0;

    piVar6 = piVar6 + 1;

  }

  local_98[0] = 0x7c;

  local_98[1] = 0x1007;

  puVar5 =(unsigned int *)( DAT_005d91c0);

  puVar7 = local_50;

  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {

    *puVar7 = *puVar5;

    puVar5 = puVar5 + 1;

    puVar7 = puVar7 + 1;

  }

  local_30 = 0x1800;

  iVar3 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x18))(DAT_0061c380,local_98,&local_14,0);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar3 = (**(code **)*local_14)(local_14,&DAT_0046f080,&local_10);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar3 = (**(code **)(*local_14 + 0x58))(local_14,local_98);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  local_30 = 0x4001000;

  local_2c = 0x80;

  local_98[1] = (-(uint)(*(float *)DAT_00592028 != '\0') & 0x10000) + 0x101007;

  local_20 = 0;

  iVar3 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x18))(DAT_0061c380,local_98,&local_18,0);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar3 = (**(code **)*local_18)(local_18,&DAT_0046f080,&local_8);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar3 = (**(code **)(*local_8 + 0x14))(local_8,local_10);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  (&DAT_005d91d4)[iVar1 * 4] =(int)( local_8);

  (&DAT_005d91d0)[iVar2] =(int)( local_18);

  puVar5 =(unsigned int *)( DAT_006243b8);

  *(float *)DAT_006243b8 =(int)( local_8);

  puVar5[1] =(unsigned int)( local_8);

  iVar2 = DAT_005d91b4;

  *(undefined2 *)(puVar5 + 2) = *(ushort *)(&local_c);

  if ((*(uint *)(iVar2 + 0x74) & 0x4000) != 0) {

    local_c = (undefined4 *)0x0;

    local_1c = (int *)0x0;

    local_20 = 1;

    iVar2 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x18))(DAT_0061c380,local_98,&local_c,0);

    if (iVar2 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

    iVar2 = (**(code **)*local_c)(local_c,&DAT_0046f080,&local_1c);

    if (iVar2 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

    iVar2 = (**(code **)(*local_1c + 0x14))(local_1c,local_10);

    if (iVar2 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

    puVar5 =(unsigned int *)( DAT_006243b8);

    *(int **)(&DAT_005d91dc + iVar4) = local_1c;

    (&DAT_005d91d8)[iVar1 * 4] =(int)( local_c);

    puVar5[1] =(unsigned int)( local_1c);

  }

  FUN_004300f0(0);

  FUN_00422880(0);

  DAT_00592028 = DAT_00592028 + 1;

  DAT_006243b8 = DAT_006243b8 + 7;

  return 1;

}
