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

// Forward declarations for callees
int FUN_00423310(int, int, int, int, int, int);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x00423310
void __fastcall

FUN_00423310(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,

            undefined4 param_5,undefined4 param_6)



{

  int iVar1;

  undefined4 local_14;

  undefined4 local_10;

  undefined4 local_c;

  undefined4 local_8;

  

  local_14 = 0;

  local_10 = 0;

  local_c = param_5;

  local_8 = param_6;

  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,param_4,param_1,&local_14,0x10);

  if (iVar1 != 0) {

    iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,param_4,param_1,&local_14,0x10);

    if (iVar1 != 0) {

      FUN_0044e4a0();

    }

  }

  return;

}
