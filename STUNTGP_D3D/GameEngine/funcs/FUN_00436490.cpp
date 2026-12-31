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
extern int DAT_005f946c;

// Forward declarations for callees
void FUN_004365d0(int *param_1,int param_2,int param_3);

// FUNCTION: STUNTGP_D3D 0x00436490
void __fastcall FUN_00436490(undefined4 param_1,int *param_2,int *param_3,int *param_4)



{

  int iVar1;

  int iVar2;

  int *piVar3;

  int *piVar4;

  

  piVar3 = param_2;

  for (iVar1 = 0x86; iVar1 != 0; iVar1 = iVar1 + -1) {

    *piVar3 = 0;

    piVar3 = piVar3 + 1;

  }

  piVar3 = param_3;

  piVar4 = param_2;

  for (iVar1 = 0x3b; iVar1 != 0; iVar1 = iVar1 + -1) {

    *piVar4 = *piVar3;

    piVar3 = piVar3 + 1;

    piVar4 = piVar4 + 1;

  }

  iVar1 = *param_2;

  param_2 = param_2 + 0x3b;

  piVar3 = param_2;

  for (iVar2 = 0x4b; iVar2 != 0; iVar2 = iVar2 + -1) {

    *piVar3 = *param_4;

    param_4 = param_4 + 1;

    piVar3 = piVar3 + 1;

  }

  if (iVar1 != 0) {

    *param_2 = *param_2 - (*param_2 * DAT_005f946c) / 100;

  }

  FUN_004365d0(param_2,(int)(param_3),5);

  FUN_004365d0(param_2,(int)(param_3),4);

  FUN_004365d0(param_2,(int)(param_3),0xc);

  FUN_004365d0(param_2,(int)(param_3),8);

  FUN_004365d0(param_2,(int)(param_3),3);

  FUN_004365d0(param_2,(int)(param_3),6);

  FUN_004365d0(param_2,(int)(param_3),0xd);

  FUN_004365d0(param_2,(int)(param_3),9);

  FUN_004365d0(param_2,(int)(param_3),0xb);

  FUN_004365d0(param_2,(int)(param_3),7);

  FUN_004365d0(param_2,(int)(param_3),10);

  return;

}
