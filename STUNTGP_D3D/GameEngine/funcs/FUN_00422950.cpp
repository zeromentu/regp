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
extern int DAT_0061c380;

// Forward declarations for callees
int FUN_00422950(int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00422950
int __fastcall

FUN_00422950(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)



{

  int iVar1;

  undefined4 local_1c;

  undefined4 local_18;

  undefined4 local_14;

  undefined4 local_10;

  undefined4 local_c;

  undefined4 local_8;

  

  local_18 = 0;

  local_14 = 0;

  local_10 = 0;

  local_1c = 0x4000;

  iVar1 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x5c))(DAT_0061c380,&local_1c,&local_8,&local_c);

  if (iVar1 == 0) {

    *param_2 = local_8;

    *param_4 = local_c;

    local_18 = 0;

    local_14 = 0;

    local_10 = 0;

    local_1c = 0x1000;

    iVar1 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x5c))(DAT_0061c380,&local_1c,&local_8,&local_c);

    if (iVar1 == 0) {

      *param_3 = local_8;

      iVar1 = 0;

    }

  }

  return iVar1;

}
