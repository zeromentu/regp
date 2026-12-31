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
extern int DAT_00571314;

// Forward declarations for callees
void FUN_0041c530(void);

// FUNCTION: STUNTGP_D3D 0x0041c9b0
void FUN_0041c9b0(void)



{

  ushort uVar1;

  int iVar2;

  undefined4 *puVar3;

  undefined4 *puVar4;

  undefined4 *puVar5;

  short sVar6;

  int iVar7;

  short sVar8;

  undefined4 *puVar9;

  undefined4 *puVar10;

  int local_1c;

  int local_18;

  int local_10;

  short *local_c;

  undefined4 *local_8;

  

  FUN_0041c530();

  iVar7 = DAT_00571314;

  sVar6 = 0;

  iVar2 = *(int *)(DAT_00571314 + 0x48);

  *(undefined2 *)(DAT_00571314 + 0x20) = 0;

  *(undefined2 *)(iVar7 + 0x22) = 0;

  iVar7 = *(int *)(iVar7 + 0x38);

  puVar3 = *(undefined4 **)(iVar2 + 0x34);

  puVar4 = *(undefined4 **)(iVar2 + 0x2c);

  *(undefined2 *)(iVar2 + 0x20) = 0;

  uVar1 = *(ushort *)((int)puVar3 + 6);

  *(undefined2 *)(iVar2 + 0x22) = 0;

  puVar5 = *(undefined4 **)(iVar2 + 0x30);

  *(undefined1 *)((int)puVar3 + 1) = 5;

  local_c = (short *)(iVar7 + (uint)uVar1 * 2 + 0xc);

  puVar4[3] = 0xffffff;

  puVar4[7] = 0xffffff;

  puVar4[0xb] = 0xffffff;

  puVar4[0xf] = 0xffffff;

  *(undefined1 *)((int)puVar3 + 3) = 0x70;

  local_1c = 8;

  local_10 = 0x10;

  sVar8 = 4;

  local_18 = 0x40;

  local_8 = puVar5;

  do {

    local_8 = local_8 + 0x10;

    sVar6 = sVar6 + 1;

    puVar9 = puVar4;

    puVar10 = (undefined4 *)(((int)puVar4 - (int)puVar5) + (int)local_8);

    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {

      *puVar10 = *puVar9;

      puVar9 = puVar9 + 1;

      puVar10 = puVar10 + 1;

    }

    puVar9 = puVar5;

    puVar10 = local_8;

    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {

      *puVar10 = *puVar9;

      puVar9 = puVar9 + 1;

      puVar10 = puVar10 + 1;

    }

    iVar7 = 4;

    do {

      iVar7 = iVar7 + -1;

      local_c[-2] = sVar8 + 2;

      local_c[-1] = sVar8;

      *local_c = sVar8 + 1;

      local_c[1] = sVar8 + 3;

    } while (iVar7 != 0);

    puVar9 = *(undefined4 **)(DAT_00571314 + 0x28);

    puVar10 = (undefined4 *)(local_10 + (int)puVar9);

    *puVar10 = *puVar9;

    puVar10[1] = puVar9[1];

    puVar10[2] = puVar9[2];

    puVar10[3] = puVar9[3];

    *(undefined4 *)(local_1c + (int)puVar3) = *puVar3;

    *(undefined4 *)(local_1c + 4 + (int)puVar3) = puVar3[1];

    *(short *)(local_1c + 4 + (int)puVar3) = sVar6;

    *(short *)(local_1c + 6 + (int)puVar3) = sVar8;

    local_1c = local_1c + 8;

    *(short *)(local_18 + 8 + (int)puVar4) = sVar8;

    *(short *)(local_18 + 0x18 + (int)puVar4) = sVar8 + 1;

    *(short *)(local_18 + 0x28 + (int)puVar4) = sVar8 + 2;

    *(short *)(local_18 + 0x38 + (int)puVar4) = sVar8 + 3;

    local_18 = local_18 + 0x40;

    local_c = local_c + 4;

    sVar8 = sVar8 + 4;

    local_10 = local_10 + 0x10;

  } while (local_18 < 0x2000);

  *(undefined2 *)(iVar2 + 0x24) = 0;

  *(undefined2 *)(iVar2 + 0x26) = 0;

  *(undefined2 *)(iVar2 + 0x28) = 0;

  return;

}
