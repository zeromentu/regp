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
// FUNCTION: STUNTGP_D3D 0x00429d50



void __fastcall FUN_00429d50(int param_1,int param_2,undefined4 *param_3)



{

  ushort *puVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  int iVar5;

  ushort uVar6;

  undefined4 uVar7;

  float *pfVar8;

  float *pfVar9;

  uint *puVar10;

  undefined4 *puVar11;

  undefined4 *puVar12;

  uint local_10;

  

  uVar6 = 0;

  if (((*(byte *)(param_1 + 2) & 8) != 0) && ((*(ushort *)(param_2 + 2) & 0x80) != 0)) {

    uVar6 = *(ushort *)(param_2 + 2) >> 8;

  }

  iVar2 = *(int *)(param_1 + 0x28);

  iVar3 = *(int *)(param_1 + 0x38);

  iVar4 = *(int *)(param_2 + 0x30);

  iVar5 = *(int *)(param_2 + 0x2c);

  local_10 = (uint)*(ushort *)(param_2 + 0x24);

  puVar12 = (undefined4 *)*param_3;

  puVar11 = (undefined4 *)param_3[2];

  puVar10 = *(uint **)(param_2 + 0x34);

  if (local_10 == 0) {

    *param_3 =(unsigned int)( puVar12);

    param_3[2] =(unsigned int)( puVar11);

    return;

  }

  do {

    puVar1 = (ushort *)(iVar3 + (uint)*(ushort *)((int)puVar10 + 6) * 2);

    pfVar8 = (float *)(iVar4 + (uint)*(ushort *)((uint)*puVar1 * 0x10 + iVar5 + 8) * 0x10);

    if (((int)*puVar10 < 0) ||

       (pfVar9 = (float *)((uint)(ushort)puVar10[1] * 0x10 + iVar2),

       (*pfVar8 - _DAT_0061c4e8) * *pfVar9 +

       (pfVar8[1] - _DAT_0061c4ec) * pfVar9[1] + (pfVar8[2] - _DAT_0061c4f0) * pfVar9[2] < 0.0)) {

      if ((uVar6 == 0) && ((*puVar10 & 0x40000000) == 0)) {

        puVar12[1] =(unsigned int)( puVar1);

        uVar7 = DAT_0061c510;

        *puVar12 =(unsigned int)( puVar10);

        puVar12[3] = uVar7;

        puVar12[2] = iVar5;

        puVar12 = puVar12 + 5;

      }

      else {

        puVar11[1] =(unsigned int)( puVar1);

        uVar7 = DAT_0061c510;

        *puVar11 =(unsigned int)( puVar10);

        puVar11[3] = uVar7;

        puVar11[2] = iVar5;

        puVar11 = puVar11 + 5;

      }

    }

    puVar10 = puVar10 + 2;

    local_10 = local_10 - 1;

  } while (local_10 != 0);

  *param_3 =(unsigned int)( puVar12);

  param_3[2] =(unsigned int)( puVar11);

  return;

}
