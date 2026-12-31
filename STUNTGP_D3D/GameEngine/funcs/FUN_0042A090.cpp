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
extern int DAT_0061c52c;
extern int DAT_0061c530;
extern int DAT_0061c550;
extern int _DAT_0061c4e8;
extern int _DAT_0061c4ec;
extern int _DAT_0061c4f0;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042a090



void __fastcall FUN_0042a090(undefined4 *param_1,undefined4 *param_2,ushort *param_3)



{

  uint *puVar1;

  ushort *puVar2;

  int iVar3;

  int iVar4;

  int iVar5;

  int iVar6;

  int iVar7;

  ushort uVar8;

  float *pfVar9;

  float *pfVar10;

  int *piVar11;

  int iVar12;

  int local_14;

  undefined4 *local_10;

  int *local_c;

  int *local_8;

  

  local_8 = (int *)param_1[2];

  piVar11 = (int *)*param_1;

  iVar3 = *(int *)(DAT_0061c52c + 0x28);

  iVar4 = *(int *)(DAT_0061c52c + 0x38);

  iVar5 = *(int *)(DAT_0061c530 + 0x30);

  DAT_0061c550 = DAT_0061c550 + (int)param_3;

  iVar6 = *(int *)(DAT_0061c530 + 0x2c);

  if (param_3 == (ushort *)0x0) {

    *param_1 =(unsigned int)( piVar11);

    param_1[2] =(unsigned int)( local_8);

    return;

  }

  local_14 = (int)param_3;

  iVar12 = DAT_0061c530;

  local_10 = param_2;

  local_c = piVar11;

  do {

    param_3 = (ushort *)*local_10;

    uVar8 = *param_3;

    if (uVar8 != 0xffff) {

      iVar12 = *(int *)(iVar12 + 0x34);

      do {

        iVar7 = DAT_0061c510;

        puVar1 = (uint *)(iVar12 + (uint)uVar8 * 8);

        puVar2 = (ushort *)(iVar4 + (uint)*(ushort *)((int)puVar1 + 6) * 2);

        pfVar9 = (float *)(iVar5 + (uint)*(ushort *)((uint)*puVar2 * 0x10 + iVar6 + 8) * 0x10);

        if ((int)*puVar1 < 0) {

LAB_0042a180:

          if ((*puVar1 & 0x40000000) == 0) {

            *piVar11 = (int)puVar1;

            piVar11[1] = (int)puVar2;

            piVar11[3] = iVar7;

            piVar11[2] = iVar6;

            local_c = piVar11 + 5;

            piVar11 = local_c;

          }

          else {

            *local_8 = (int)puVar1;

            iVar7 = DAT_0061c510;

            local_8[1] = (int)puVar2;

            local_8[3] = iVar7;

            local_8[2] = iVar6;

            local_8 = local_8 + 5;

          }

        }

        else {

          pfVar10 = (float *)(iVar3 + (uint)(ushort)puVar1[1] * 0x10);

          piVar11 = local_c;

          if ((*pfVar9 - _DAT_0061c4e8) * *pfVar10 +

              (pfVar9[1] - _DAT_0061c4ec) * pfVar10[1] + (pfVar9[2] - _DAT_0061c4f0) * pfVar10[2] <

              0.0) goto LAB_0042a180;

        }

        param_3 = param_3 + 1;

        uVar8 = *param_3;

      } while (uVar8 != 0xffff);

      iVar12 = DAT_0061c530;

    }

    local_10 = local_10 + 2;

    local_14 = local_14 + -1;

    if (local_14 == 0) {

      *param_1 =(unsigned int)( piVar11);

      param_1[2] =(unsigned int)( local_8);

      return;

    }

  } while( true );

}
