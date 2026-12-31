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
extern int DAT_005728dc;

// Forward declarations for callees
int __fastcall FUN_00422a80(int *param_1,undefined4 param_2,undefined4 param_3,int param_4);

// FUNCTION: STUNTGP_D3D 0x00422ac0
void FUN_00422ac0(undefined4 param_1,undefined4 param_2,uint param_3)



{

  int iVar1;

  undefined4 *puVar2;

  undefined4 local_80 [26];

  uint local_18;

  

  puVar2 = local_80;

  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  local_80[3] = param_1;

  local_80[2] = param_2;

  local_80[0] = 0x7c;

  local_18 = DAT_005728dc | param_3 | 0x40;

  local_80[1] = 7;

  if ((param_3 == 0x4000) && (iVar1 = FUN_00422a80((int *)(local_80),2, 0, 0), iVar1 == 0)) {

    return;

  }

  local_18 = local_18 & 0xffffbfff | 0x800;

  FUN_00422a80((int *)(local_80),2, 0, 0);

  return;

}
