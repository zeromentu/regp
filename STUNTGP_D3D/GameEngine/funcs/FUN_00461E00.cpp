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
extern int DAT_004897b0;

// Forward declarations for callees
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);
int __fastcall FUN_0042e980(int param_1);
uint __fastcall FUN_0044b260(undefined4 param_1,undefined4 *param_2,uint param_3);
undefined4 __fastcall FUN_0044b3b0(char *param_1);
int FUN_00461b70(int);
int FUN_00461c40(int);

// FUNCTION: STUNTGP_D3D 0x00461e00
undefined4 __fastcall FUN_00461e00(undefined4 *param_1,undefined4 param_2,uint param_3)



{

  short sVar1;

  short sVar2;

  undefined4 uVar3;

  int *piVar4;

  int iVar5;

  int iVar6;

  uint uVar7;

  uint uVar8;

  undefined4 *puVar9;

  undefined4 *puVar10;

  undefined1 local_18 [4];

  undefined1 local_14 [4];

  undefined1 local_10 [4];

  uint local_c;

  undefined4 *local_8;

  

  local_c = param_2;

  iVar5 = FUN_0044b3b0(0);

  if (iVar5 == 0) {

    return 0;

  }

  iVar6 =(int)( FUN_0042e8d0(0, 0));

  FUN_0044b260(iVar5, 0, 0);

  if ((param_3 & 0x10) == 0) {

    param_1[2] = 1;

  }

  else {

    param_1[2] = 2;

  }

  uVar3 = *(undefined4 *)(iVar6 + 0x28);

  sVar1 = *(short *)(iVar6 + 0x20);

  param_1[5] = *(undefined4 *)(iVar6 + 0x18);

  param_1[4] = uVar3;

  sVar2 = *(short *)(iVar6 + 0x22);

  param_1[6] = (int)sVar2;

  *param_1 = 0;

  param_1[3] = 1;

  param_1[7] = (uint)(int)sVar2 / (uint)((int)sVar1 << 3);

  if ((DAT_004897b0 == 1) && ((param_3 & 0x10) != 0)) {

    iVar5 = FUN_00461b70(param_3);

    if (iVar5 == 0) {

      return 0;

    }

  }

  else {

    iVar5 = FUN_00461c40(2);

    if (iVar5 == 0) {

      return 0;

    }

  }

  piVar4 = (int *)*param_1;

  uVar8 = param_1[4];

  local_c = uVar8;

  iVar5 = (**(code **)(*piVar4 + 0x2c))(piVar4,0,uVar8,&local_8,local_18,local_14,local_10,2);

  if (iVar5 != 0) {

    return 0;

  }

  puVar9 = (undefined4 *)(iVar6 + 0x2c);

  puVar10 = local_8;

  for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {

    *puVar10 = *puVar9;

    puVar9 = puVar9 + 1;

    puVar10 = puVar10 + 1;

  }

  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {

    *(undefined1 *)puVar10 = *(undefined1 *)puVar9;

    puVar9 = (undefined4 *)((int)puVar9 + 1);

    puVar10 = (undefined4 *)((int)puVar10 + 1);

  }

  iVar5 = (**(code **)(*piVar4 + 0x4c))(piVar4,local_8,local_c,0,0);

  if (iVar5 == 0) {

    FUN_0042e980(0);

    return 1;

  }

  return 0;

}
