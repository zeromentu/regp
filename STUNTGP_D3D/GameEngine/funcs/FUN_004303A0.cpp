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
extern int DAT_00571fd4;
extern int DAT_00583330;
extern int DAT_00592028;
extern int DAT_005d91b4;
extern int DAT_005d91c0;
extern int DAT_005d91cc;
extern int DAT_005d91d0;
extern int DAT_0061c380;
extern int DAT_006243b8;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
void __fastcall FUN_00422880(int *param_1);
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);
int __fastcall FUN_0042e980(int param_1);
void __fastcall FUN_004300f0(int *param_1);
void __fastcall FUN_00430100(int *param_1,int param_2,int param_3,int param_4,int param_5);
void __fastcall FUN_00430280(byte *param_1,ushort *param_2,int param_3,int param_4);
void FUN_00430330(void);
int FUN_004303a0(int, int, int, int, int);
void FUN_0044e4a0(void);
int FUN_004623c0(int);

// FUNCTION: STUNTGP_D3D 0x004303a0
undefined4 __fastcall

FUN_004303a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,

            int *param_5)



{

  int iVar1;

  undefined4 *puVar2;

  int *piVar3;

  undefined4 *puVar4;

  int local_98 [3];

  undefined4 *local_8c;

  undefined4 local_50 [8];

  undefined4 local_30;

  undefined4 local_2c;

  undefined4 local_20;

  undefined4 local_1c;

  undefined4 *local_18;

  undefined4 local_14;

  undefined4 *local_10;

  int *local_c;

  int *local_8;

  

  local_8 = (int *)0x0;

  local_18 = (undefined4 *)0x0;

  local_14 = 0;

  local_c = (int *)0x0;

  local_10 = param_1;

  local_1c =(unsigned int)( FUN_0042e8d0(0, 0));

  if (DAT_00583330 == 1) {

    FUN_00430330();

  }

  else {

    FUN_004623c0((int)(&DAT_00571fd4));

    FUN_00430280((unsigned char *)(param_1),(unsigned short *)(param_2), 0, 0);

  }

  param_5 = &DAT_005d91d0 + DAT_005d91cc * 4;

  DAT_005d91cc = DAT_005d91cc + 1;

  piVar3 = local_98;

  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {

    *piVar3 = 0;

    piVar3 = piVar3 + 1;

  }

  local_98[0] = 0x7c;

  local_98[1] = 0x1007;

  puVar2 =(unsigned int *)( DAT_005d91c0);

  puVar4 = local_50;

  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar4 = *puVar2;

    puVar2 = puVar2 + 1;

    puVar4 = puVar4 + 1;

  }

  local_30 = 0x1800;

  local_98[2] = param_2;

  local_8c = param_1;

  iVar1 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x18))(DAT_0061c380,local_98,&local_8,0);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  puVar2 = local_10;

  FUN_00430100((int *)(local_10),param_2,0x10, 0, 0);

  FUN_0042e980(0);

  iVar1 = (**(code **)*local_8)(local_8,&DAT_0046f080,&local_14);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar1 = (**(code **)(*local_8 + 0x58))(local_8,local_98);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  local_30 = 0x4001000;

  local_2c = 0x80;

  local_98[1] = (-(uint)(*(float *)DAT_00592028 != '\0') & 0x10000) + 0x101007;

  local_20 = 0;

  iVar1 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x18))(DAT_0061c380,local_98,&local_18,0);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar1 = (**(code **)*local_18)(local_18,&DAT_0046f080,&local_c);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar1 = (**(code **)(*local_c + 0x14))(local_c,local_14);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  piVar3 = param_5;

  param_5[1] = (int)local_c;

  *param_5 = (int)local_18;

  puVar4 =(unsigned int *)( DAT_006243b8);

  *(float *)DAT_006243b8 =(int)( local_c);

  puVar4[1] =(unsigned int)( local_c);

  *(short *)(puVar4 + 2) = (short)puVar2;

  if ((*(uint *)(DAT_005d91b4 + 0x74) & 0x4000) != 0) {

    local_10 = (undefined4 *)0x0;

    param_5 = (int *)0x0;

    local_20 = 1;

    iVar1 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x18))(DAT_0061c380,local_98,&local_10,0);

    if (iVar1 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

    iVar1 = (**(code **)*local_10)(local_10,&DAT_0046f080,&param_5);

    if (iVar1 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

    iVar1 = (**(code **)(*param_5 + 0x14))(param_5,local_14);

    if (iVar1 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

    puVar2 =(unsigned int *)( DAT_006243b8);

    piVar3[3] = (int)param_5;

    piVar3[2] = (int)local_10;

    puVar2[1] =(unsigned int)( param_5);

  }

  FUN_004300f0(0);

  FUN_00422880(0);

  DAT_00592028 = DAT_00592028 + 1;

  DAT_006243b8 = DAT_006243b8 + 7;

  return 1;

}
