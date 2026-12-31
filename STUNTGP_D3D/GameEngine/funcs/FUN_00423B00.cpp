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
extern HWND DAT_0061c398;
extern int DAT_00462780;
extern int DAT_0046f9e0;
extern int DAT_00576550;
extern int DAT_00576554;
extern int DAT_00576618;
extern int DAT_0057661c;
extern int DAT_00576620;
extern int DAT_00576b68;
extern int _DAT_00576b74;

// Forward declarations for callees
void FUN_00423950(void);
int FUN_00423aa0(void);
undefined4 __fastcall FUN_004246c0(int *param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00423b00



undefined4 FUN_00423b00(int *param_1)



{

  uint uVar1;

  int *piVar2;

  int iVar3;

  undefined4 uVar4;

  undefined4 local_30;

  undefined4 local_2c;

  undefined4 local_28;

  undefined4 local_24;

  undefined4 local_20;

  undefined4 local_1c;

  undefined4 local_18;

  undefined4 local_14;

  undefined4 local_10;

  undefined4 local_c;

  undefined4 local_8;

  

  iVar3 = (**(code **)(int)(*(float *)DAT_00576b68 + 0xc))(DAT_00576b68,param_1 + 1,&param_1,0);

  if (iVar3 != 0) {

    return 1;

  }

  iVar3 = (**(code **)*param_1)(param_1,&DAT_0046f9e0,DAT_00576550);

  if (iVar3 != 0) {

    (**(code **)(*param_1 + 8))(param_1);

    return 0;

  }

  piVar2 = (int *)(int)*(float *)DAT_00576550;

  iVar3 = (**(code **)(*piVar2 + 0x34))(piVar2,DAT_0061c398,5);

  if (iVar3 != 0) {

    (**(code **)(*param_1 + 8))(param_1);

    return 1;

  }

  iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2,&DAT_00462780);

  if (iVar3 != 0) {

    (**(code **)(*param_1 + 8))(param_1);

    return 1;

  }

  local_18 = 0x14;

  local_14 = 0x10;

  local_10 = 0;

  local_c = 0;

  local_8 = 0;

  (**(code **)(*piVar2 + 0x18))(piVar2,9,&local_18);

  FUN_00423aa0();

  local_30 = 0x18;

  local_2c = 0x10;

  local_28 = 0;

  local_24 = 1;

  local_20 = 0xffffec78;

  local_1c = 5000;

  iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,4,&local_30);

  if (iVar3 != 0) {

    (**(code **)(*param_1 + 8))(param_1);

    return 0;

  }

  local_28 = 4;

  iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,4,&local_30);

  if (iVar3 != 0) {

    (**(code **)(*param_1 + 8))(param_1);

    return 0;

  }

  local_10 = 0;

  local_18 = 0x14;

  local_14 = 0x10;

  local_c = 1;

  local_8 = 0x4e2;

  iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,5,&local_18);

  if (iVar3 != 0) {

    (**(code **)(*param_1 + 8))(param_1);

    return 0;

  }

  local_10 = 4;

  iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,5,&local_18);

  if (iVar3 != 0) {

    (**(code **)(*param_1 + 8))(param_1);

    return 0;

  }

  FUN_00423950();

  uVar1 = DAT_00576554 + 1;

  if (uVar1 < 10) {

    (&DAT_00576618)[uVar1 * 0x22] = 1;

    uVar4 = FUN_004246c0(0);

    (&DAT_0057661c)[uVar1 * 0x22] = uVar4;

    (&DAT_00576620)[uVar1 * 0x22] = 2;

  }

  DAT_00576554 = DAT_00576554 + 1;

  _DAT_00576b74 = 1;

  DAT_00576550 = DAT_00576550 + 0x169;

  return 1;

}
