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
extern int DAT_005728d8;
extern int DAT_00576b80;
extern int DAT_00576b84;
extern int DAT_00576bbc;
extern int DAT_0061c368;
extern int _DAT_00576b88;

// Forward declarations for callees
void FUN_00422bf0(void);
int FUN_00422c60(int, int, int, int);
int FUN_00422d50(undefined4 param_1,undefined4 param_2,undefined4 param_3);
int __fastcall FUN_00422df0(undefined4 param_1,undefined4 *param_2,undefined4 param_3);
void __fastcall FUN_00422ea0(undefined4 param_1,undefined4 *param_2,undefined4 param_3);
int FUN_00422f30(int, int, int, int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00422f30



int __fastcall

FUN_00422f30(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6)



{

  int iVar1;

  undefined4 local_84;

  byte local_80;

  int local_74;

  undefined4 local_8;

  

  if (((DAT_00576b80 != param_4) || (DAT_00576b84 != param_5)) || (DAT_00576bbc != param_6)) {

    DAT_005728d8 = 0;

    local_8 = param_2;

    iVar1 = (**(code **)(*param_1 + 0x54))(param_1,param_4,param_5,param_6,0,0);

    if (iVar1 != 0) {

      if (DAT_005728d8 == 0) {

        iVar1 = FUN_00422c60(param_3,param_4,param_5,param_6);

      }

      if ((iVar1 != 0) &&

         (iVar1 = (**(code **)(*param_1 + 0x54))(param_1,param_4,param_5,param_6,0,0), iVar1 != 0))

      {

        return iVar1;

      }

    }

    iVar1 = 0;

    if (((DAT_005728d8 == 0) && (iVar1 = FUN_00422df0(param_3,(unsigned int *)(param_4),param_5), DAT_005728d8 == 0))

       && (iVar1 = FUN_00422d50(param_3,param_4,param_5), DAT_005728d8 == 0)) {

      iVar1 =(int)0;

    }

    if (iVar1 != 0) {

      return iVar1;

    }

    if (param_6 == 0x10) {

      FUN_00422bf0();

    }

    local_84 = 0x7c;

    DAT_00576b80 = param_4;

    DAT_00576b84 = param_5;

    DAT_00576bbc = param_6;

    _DAT_00576b88 = param_4;

    (**(code **)(int)(*(float *)DAT_0061c368 + 0x58))(DAT_0061c368,&local_84);

    if ((local_80 & 8) != 0) {

      _DAT_00576b88 = local_74;

    }

  }

  return 0;

}
