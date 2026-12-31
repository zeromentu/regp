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

// Forward declarations for callees
undefined4 __fastcall FUN_004246c0(int *param_1);

// FUNCTION: STUNTGP_D3D 0x00424740
undefined4 FUN_00424740(int *param_1)



{

  int iVar1;

  uint uVar2;

  undefined4 uVar3;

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

  

  iVar1 = (**(code **)(int)(*(float *)DAT_00576b68 + 0xc))(DAT_00576b68,param_1 + 1,&param_1,0);

  if (iVar1 == 0) {

    iVar1 = (**(code **)(*param_1 + 0x2c))(param_1,&DAT_00462780);

    if (iVar1 != 0) {

      (**(code **)(*param_1 + 8))(param_1);

      return 1;

    }

    iVar1 = (**(code **)(*param_1 + 0x34))(param_1,DAT_0061c398,6);

    if (iVar1 != 0) {

      (**(code **)(*param_1 + 8))(param_1);

      return 1;

    }

    local_30 = 0x18;

    local_2c = 0x10;

    local_28 = 0;

    local_24 = 1;

    local_20 = 0xffffec78;

    local_1c = 5000;

    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,4,&local_30);

    if (iVar1 != 0) {

      (**(code **)(*param_1 + 8))(param_1);

      return 0;

    }

    local_28 = 4;

    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,4,&local_30);

    if (iVar1 != 0) {

      (**(code **)(*param_1 + 8))(param_1);

      return 0;

    }

    local_18 = 0x14;

    local_14 = 0x10;

    local_10 = 0;

    local_c = 1;

    local_8 = 0x4e2;

    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,5,&local_18);

    if (iVar1 != 0) {

      (**(code **)(*param_1 + 8))(param_1);

      return 0;

    }

    local_10 = 4;

    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,5,&local_18);

    if (iVar1 != 0) {

      (**(code **)(*param_1 + 8))(param_1);

      return 0;

    }

    iVar1 = (**(code **)*param_1)(param_1,&DAT_0046f9e0,DAT_00576550);

    if (iVar1 != 0) {

      (**(code **)(*param_1 + 8))(param_1);

      return 0;

    }

    uVar2 = DAT_00576554 + 1;

    if (uVar2 < 10) {

      (&DAT_00576618)[uVar2 * 0x22] = 1;

      uVar3 = FUN_004246c0(0);

      (&DAT_0057661c)[uVar2 * 0x22] = uVar3;

      (&DAT_00576620)[uVar2 * 0x22] = 0;

    }

    DAT_00576550 = DAT_00576550 + 0x5a4;

    DAT_00576554 = DAT_00576554 + 1;

  }

  return 1;

}
