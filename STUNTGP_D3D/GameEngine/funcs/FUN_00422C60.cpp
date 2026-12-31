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
extern int DAT_005728dc;
extern int DAT_0061c358;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
int __fastcall FUN_00422a80(int *param_1,undefined4 param_2,undefined4 param_3,int param_4);
void FUN_00422ac0(undefined4 param_1,undefined4 param_2,uint param_3);
int FUN_00422c60(int, int, int, int, int);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x00422c60
int __fastcall

FUN_00422c60(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,

            undefined4 param_5)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  undefined4 local_80 [26];

  uint local_18;

  

  iVar1 = (**(code **)(*param_1 + 0x54))(param_1,0x280,0x1e0,param_5,0,0);

  if (iVar1 != 0) {

    return -1;

  }

  puVar3 = local_80;

  for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar3 = 0;

    puVar3 = puVar3 + 1;

  }

  local_18 = DAT_005728dc | 0x4200;

  local_80[0] = 0x7c;

  local_80[1] = 1;

  iVar1 = FUN_00422a80((int *)(local_80),2, 0, 0);

  if (iVar1 != 0) {

    return -1;

  }

  iVar2 =(int)0;

  iVar1 = 0;

  if (iVar2 != 0) {

    iVar1 =(int)0;

    if (iVar1 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

  }

  DAT_0061c358 = param_2;

  DAT_005728d8 = 4;

  return iVar1;

}
