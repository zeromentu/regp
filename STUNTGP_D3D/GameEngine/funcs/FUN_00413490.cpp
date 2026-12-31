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
void __fastcall FUN_00413470(int param_1);
void __fastcall FUN_0044ee10(undefined4 *param_1);

// FUNCTION: STUNTGP_D3D 0x00413490
void __fastcall FUN_00413490(int param_1)



{

  FUN_00413470(0);

  *(undefined4 *)(param_1 + 0x1cec) = 0;

  *(undefined4 *)(param_1 + 0x1cf0) = 0;

  *(undefined4 *)(param_1 + 0x1cfc) = 0;

  *(undefined4 *)(param_1 + 0x1c9c) = 0;

  *(undefined4 *)(param_1 + 0x1ca0) = 0;

  *(undefined4 *)(param_1 + 0x1ca4) = 0;

  *(undefined4 *)(param_1 + 0x1c8c) = 0;

  *(undefined4 *)(param_1 + 0x1c90) = 0;

  *(undefined4 *)(param_1 + 0x1c94) = 0;

  *(undefined4 *)(param_1 + 0x1cac) = 0;

  *(undefined4 *)(param_1 + 0x1cb0) = 0;

  *(undefined4 *)(param_1 + 0x1cb4) = 0;

  FUN_0044ee10(0);

  FUN_0044ee10(0);

  return;

}
