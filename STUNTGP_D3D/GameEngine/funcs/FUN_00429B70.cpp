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
extern int DAT_0061c510;
extern int _DAT_0061c4e8;
extern int _DAT_0061c4ec;
extern int _DAT_0061c4f0;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00429b70



void __fastcall FUN_00429b70(int param_1,int param_2,undefined4 *param_3)



{

  ushort *puVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  int iVar5;

  ushort uVar6;

  int iVar7;

  float *pfVar8;

  uint uVar9;

  uint uVar10;

  ushort *puVar11;

  uint uVar12;

  uint local_24;

  uint local_18;

  undefined4 *local_14;

  undefined4 *local_10;

  uint *local_8;

  

  uVar6 = 0;

  if (((*(byte *)(param_1 + 2) & 8) != 0) && ((*(ushort *)(param_2 + 2) & 0x80) != 0)) {

    uVar6 = *(ushort *)(param_2 + 2) >> 8;

  }

  iVar2 = *(int *)(param_1 + 0x28);

  iVar3 = *(int *)(param_1 + 0x38);

  local_8 = *(uint **)(param_2 + 0x34);

  iVar4 = *(int *)(param_2 + 0x30);

  local_24 = (uint)*(ushort *)(param_2 + 0x24);

  local_14 = (undefined4 *)param_3[2];

  local_10 = (undefined4 *)*param_3;

  iVar5 = *(int *)(param_2 + 0x2c);

  if (local_24 == 0) {

    *param_3 =(unsigned int)( local_10);

    param_3[2] =(unsigned int)( local_14);

    return;

  }

  do {

    uVar10 = 0;

    uVar12 = 0x3f;

    puVar1 = (ushort *)(iVar3 + (uint)*(ushort *)((int)local_8 + 6) * 2);

    local_18 = *local_8 & 0xff;

    if (local_18 != 0) {

      puVar11 = puVar1;

      do {

        iVar7 = (uint)*puVar11 * 0x10 + iVar5;

        puVar11 = puVar11 + 1;

        uVar9 = (uint)*(ushort *)((uint)*(ushort *)(iVar7 + 8) * 0x20 + DAT_0061c510 + 0x10);

        uVar10 = uVar10 | uVar9;

        uVar12 = uVar12 & uVar9;

        local_18 = local_18 - 1;

      } while (local_18 != 0);

      if (uVar10 == 0x3f) {

        iVar7 = (uint)*(ushort *)(iVar7 + 8) * 0x10;

        if (((int)*local_8 < 0) ||

           (pfVar8 = (float *)(iVar2 + (uint)(ushort)local_8[1] * 0x10),

           (*(float *)(iVar7 + iVar4) - _DAT_0061c4e8) * *pfVar8 +

           (*(float *)(iVar7 + 4 + iVar4) - _DAT_0061c4ec) * pfVar8[1] +

           (*(float *)(iVar7 + iVar4 + 8) - _DAT_0061c4f0) * pfVar8[2] < 0.0)) {

          if ((uVar6 == 0) && ((*local_8 & 0x40000000) == 0)) {

            *local_10 =(unsigned int)( local_8);

            iVar7 = DAT_0061c510;

            local_10[1] =(unsigned int)( puVar1);

            local_10[3] = iVar7;

            local_10[2] = iVar5;

            local_10[4] = uVar12;

            local_10 = local_10 + 5;

          }

          else {

            *local_14 =(unsigned int)( local_8);

            iVar7 = DAT_0061c510;

            local_14[1] =(unsigned int)( puVar1);

            local_14[3] = iVar7;

            local_14[2] = iVar5;

            local_14[4] = uVar12;

            local_14 = local_14 + 5;

          }

        }

      }

    }

    local_8 = local_8 + 2;

    local_24 = local_24 - 1;

  } while (local_24 != 0);

  *param_3 =(unsigned int)( local_10);

  param_3[2] =(unsigned int)( local_14);

  return;

}
