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
int FUN_0044ec00(void);

// FUNCTION: STUNTGP_D3D 0x004267d0
void __fastcall FUN_004267d0(undefined4 param_1,int param_2)



{

  int iVar1;

  undefined4 local_18;

  undefined4 local_8;

  

  FUN_0044ec00();

  FUN_0044ec00();

  FUN_0044ec00();

  FUN_0044ec00();

  iVar1 = *(int *)(param_2 + 8);

  *(undefined4 *)(iVar1 + 0x20) = 0;

  *(undefined4 *)(iVar1 + 0x24) = 0;

  *(undefined4 *)(iVar1 + 0x28) = 0x3f800000;

  *(undefined4 *)(iVar1 + 0x2c) = local_8;

  *(undefined4 *)(iVar1 + 0x30) = 0;

  *(undefined4 *)(iVar1 + 0x34) = 0x3f800000;

  *(undefined4 *)(iVar1 + 0x38) = 0;

  *(undefined4 *)(iVar1 + 0x3c) = local_18;

  return;

}
