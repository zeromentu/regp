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
extern int DAT_00576cc8;
extern int DAT_0062448c;

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);

// FUNCTION: STUNTGP_D3D 0x00426370
void __fastcall FUN_00426370(undefined4 param_1,int param_2)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  ushort uVar7;

  int iVar8;

  float *pfVar9;

  float *pfVar10;

  uint uVar11;

  undefined2 *puVar12;

  float local_38;

  float local_28;

  undefined2 *local_1c;

  int local_18;

  float *local_14;

  float *local_10;

  undefined2 *local_c;

  int local_8;

  

  iVar8 = DAT_00576cc8;

  uVar7 = *(ushort *)(param_2 + 0x24);

  uVar11 = (uint)(uVar7 >> 1);

  local_14 = (float *)((uint)uVar7 * 0x10 + DAT_00576cc8);

  if (uVar11 != 0) {

    pfVar10 = (float *)(*(int *)(param_2 + 0x30) + 0x14);

    local_8 = 0;

    local_18 = uVar11 << 4;

    local_c = (undefined2 *)(*(int *)(param_2 + 0x34) + 4);

    local_10 = (float *)(*(int *)(param_2 + 0x34) + 4 + uVar11 * 8);

    local_1c = (undefined2 *)uVar11;

    do {

      fVar1 = pfVar10[-1];

      fVar2 = pfVar10[-5];

      *local_c = (short)((local_8 - DAT_0062448c) + iVar8 >> 4);

      fVar3 = (pfVar10[-4] - pfVar10[4]) * (pfVar10[1] - pfVar10[-3]) -

              (pfVar10[-3] - pfVar10[5]) * (*pfVar10 - pfVar10[-4]);

      fVar4 = (pfVar10[-3] - pfVar10[5]) * (fVar1 - fVar2) -

              (pfVar10[-5] - pfVar10[3]) * (pfVar10[1] - pfVar10[-3]);

      fVar1 = (pfVar10[-5] - pfVar10[3]) * (*pfVar10 - pfVar10[-4]) -

              (pfVar10[-4] - pfVar10[4]) * (fVar1 - fVar2);

      FUN_0044ed40(0);

      pfVar9 = (float *)(local_8 + iVar8);

      pfVar10 = pfVar10 + 8;

      *pfVar9 = fVar3;

      pfVar9[1] = fVar4;

      pfVar9[2] = fVar1;

      pfVar9[3] = local_38;

      *(short *)local_10 = (short)((local_18 - DAT_0062448c) + iVar8 >> 4);

      pfVar9 = (float *)(local_18 + iVar8);

      *pfVar9 = -fVar3;

      pfVar9[1] = -fVar4;

      pfVar9[2] = -fVar1;

      pfVar9[3] = local_38;

      local_c = local_c + 4;

      local_10 = (float *)((int)local_10 + 8);

      local_18 = local_18 + 0x10;

      local_8 = local_8 + 0x10;

      local_1c = (undefined2 *)((int)local_1c - 1);

    } while (local_1c != (undefined2 *)0x0);

  }

  local_18 = (int)local_14 - DAT_0062448c >> 4;

  local_c = (undefined2 *)(local_18 + uVar11);

  local_8 = uVar11 - 1;

  if (local_8 != 0) {

    pfVar10 = (float *)(iVar8 + 0x14);

    local_1c = (undefined2 *)(*(int *)(param_2 + 0x2c) + 0x2a);

    puVar12 = (undefined2 *)

              (((*(ushort *)(param_2 + 0x28) >> 1) + 2) * 0x10 + 10 + *(int *)(param_2 + 0x2c));

    local_10 = local_14 + uVar11 * 4;

    do {

      fVar1 = pfVar10[-5];

      fVar2 = pfVar10[-1];

      fVar3 = pfVar10[-4];

      fVar4 = *pfVar10;

      fVar5 = pfVar10[-3];

      fVar6 = pfVar10[1];

      FUN_0044ed40(0);

      *local_14 = fVar1 + fVar2;

      local_14[1] = fVar3 + fVar4;

      pfVar10 = pfVar10 + 4;

      local_14[2] = fVar5 + fVar6;

      local_14[3] = local_28;

      *local_10 = -(fVar1 + fVar2);

      local_10[1] = -(fVar3 + fVar4);

      local_10[2] = -(fVar5 + fVar6);

      local_10[3] = local_28;

      *local_1c = (short)local_18;

      *puVar12 = (short)local_c;

      local_1c[8] = (short)local_18;

      local_1c = local_1c + 0x10;

      puVar12[8] = (short)local_c;

      local_18 = local_18 + 1;

      local_c = (undefined2 *)((int)local_c + 1);

      local_8 = local_8 + -1;

      puVar12 = puVar12 + 0x10;

      local_14 = local_14 + 4;

      local_10 = local_10 + 4;

    } while (local_8 != 0);

  }

  DAT_00576cc8 = DAT_00576cc8 + -0x20 + (uint)uVar7 * 0x30;

  return;

}
