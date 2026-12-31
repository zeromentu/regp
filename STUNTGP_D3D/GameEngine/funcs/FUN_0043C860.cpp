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
int FUN_0043c900(void);
void __fastcall FUN_0043c930(int param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x0043c860
undefined4 __fastcall FUN_0043c860(int param_1,int param_2)



{

  undefined4 uVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  undefined4 *puVar5;

  int *piVar6;

  

  iVar3 = 0;

  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xc);

  uVar1 = *(undefined4 *)(param_2 + 0x10);

  *(int *)(param_1 + 0x18) = param_2;

  iVar2 = *(int *)(param_2 + 0x28);

  *(undefined4 *)(param_1 + 0xbc) = uVar1;

  iVar4 = 0;

  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;

  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;

  *(undefined4 *)(param_1 + 0xa4) = 0;

  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;

  *(undefined4 *)(param_1 + 0xac) = 0;

  *(undefined4 *)(param_1 + 0xb0) = 0;

  *(undefined4 *)(param_1 + 0xb4) = 0;

  piVar6 = (int *)(iVar2 + 0xc);

  do {

    if (*piVar6 == 0) break;

    iVar4 = iVar4 + 1;

    piVar6 = piVar6 + 8;

  } while (iVar4 < 0x20);

  *(int *)(param_1 + 0x14) = iVar4;

  if (0 < iVar4) {

    puVar5 = (undefined4 *)(param_1 + 0x24);

    do {

      *puVar5 = 0x3f800000;

      iVar3 = iVar3 + 1;

      puVar5 = puVar5 + 1;

    } while (iVar3 < *(int *)(param_1 + 0x14));

  }

  FUN_0043c900();

  FUN_0043c930(0, 0);

  return 1;

}
