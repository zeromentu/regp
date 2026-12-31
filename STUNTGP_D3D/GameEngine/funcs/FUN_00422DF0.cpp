#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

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
extern int DAT_005728dc;
extern int *DAT_0061c358;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
int __fastcall FUN_00422a80(int *param_1,undefined4 param_2,undefined4 param_3,int param_4);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x00422df0
int __fastcall FUN_00422df0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)



{

  int iVar1;

  undefined4 *puVar2;

  undefined4 local_90 [5];

  undefined4 local_7c;

  uint local_28;

  undefined4 local_14;

  undefined4 local_10;

  undefined4 local_c;

  undefined4 local_8;

  

  puVar2 = local_90;

  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  local_28 = DAT_005728dc | 0x4218;

  local_90[0] = 0x7c;

  local_7c = 1;

  local_90[1] = 0x21;

  FUN_00422a80((int *)local_90,2, 0, 0);

  local_14 = 4;

  local_10 = 0;

  local_c = 0;

  local_8 = 0;

  iVar1 = (**(code **)(*(int *)*param_2 + 0x30))((int *)*param_2,&local_14,param_3);

  if (iVar1 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  DAT_0061c358 = (int *)param_3;

  DAT_005728d8 = 2;

  return iVar1;

}
