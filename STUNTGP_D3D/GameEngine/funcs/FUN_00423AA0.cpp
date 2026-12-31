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
undefined4 __stdcall FUN_00423a70(int param_1, undefined4 *param_2);

// FUNCTION: STUNTGP_D3D 0x00423aa0
bool __fastcall FUN_00423aa0(undefined4 *param_1)



{

  int iVar1;

  undefined1 local_14 [16];

  

  iVar1 = (**(code **)(*(int *)*param_1 + 0x4c))((int *)*param_1,FUN_00423a70,local_14,0);

  return iVar1 == 0;

}
