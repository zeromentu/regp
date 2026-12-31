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
undefined * __fastcall FUN_00422690(undefined *param_1);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x00422780
int __fastcall FUN_00422780(undefined4 *param_1,undefined4 param_2)



{

  int iVar1;

  

  iVar1 = (**(code **)(*(int *)*param_1 + 0x50))((int *)*param_1,param_2,0x13);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  return iVar1;

}
