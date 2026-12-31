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
extern int DAT_005d91c0;
extern int DAT_005d91cc;
extern int DAT_005d91d0;
extern int DAT_005d91d4;
extern int DAT_0061c380;
extern int DAT_006243b8;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
void __fastcall FUN_00422880(int *param_1);
void __fastcall FUN_004300f0(int *param_1);
void __fastcall FUN_00430100(int *param_1,int param_2,int param_3,int param_4,int param_5);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x004325e0
int __fastcall FUN_004325e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)



{

  int iVar1;

  int iVar2;

  int iVar3;

  undefined4 *puVar4;

  undefined4 *puVar5;

  undefined4 local_98 [18];

  undefined4 local_50 [8];

  undefined4 local_30;

  undefined4 local_18;

  undefined4 local_14;

  undefined4 *local_10;

  int *local_c;

  int *local_8;

  

  iVar2 = DAT_005d91cc;

  iVar1 = DAT_005d91cc * 4;

  DAT_005d91cc = DAT_005d91cc + 1;

  puVar4 = local_98;

  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {

    *puVar4 = 0;

    puVar4 = puVar4 + 1;

  }

  local_8 = (int *)0x0;

  local_10 = (undefined4 *)0x0;

  local_14 = 0;

  local_c = (int *)0x0;

  local_98[2] = param_3;

  local_98[0] = 0x7c;

  local_98[1] = 0x1007;

  puVar4 =(unsigned int *)( DAT_005d91c0);

  puVar5 = local_50;

  local_18 = param_2;

  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {

    *puVar5 = *puVar4;

    puVar4 = puVar4 + 1;

    puVar5 = puVar5 + 1;

  }

  local_30 = 0x1800;

  local_98[3] = param_2;

  iVar3 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x18))(DAT_0061c380,local_98,&local_8,0);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  FUN_00430100((int *)(local_18),param_3,0x10, 0, 0);

  iVar3 = (**(code **)*local_8)(local_8,&DAT_0046f080,&local_14);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar3 = (**(code **)(*local_8 + 0x58))(local_8,local_98);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  local_98[1] = 0x11007;

  local_30 = 0x4001000;

  iVar3 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x18))(DAT_0061c380,local_98,&local_10,0);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar3 = (**(code **)*local_10)(local_10,&DAT_0046f080,&local_c);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar3 = (**(code **)(*local_c + 0x14))(local_c,local_14);

  if (iVar3 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  FUN_004300f0(0);

  FUN_00422880(0);

  (&DAT_005d91d4)[iVar2 * 4] =(int)( local_c);

  (&DAT_005d91d0)[iVar1] =(int)( local_10);

  puVar4 =(unsigned int *)( DAT_006243b8);

  *(float *)DAT_006243b8 =(int)( local_c);

  DAT_006243b8 = DAT_006243b8 + 7;

  return (int)(puVar4 + -0x1889ee) / 0x1c + -1;

}
