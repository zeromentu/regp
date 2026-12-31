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
// FUNCTION: STUNTGP_D3D 0x00429ea0



void __fastcall FUN_00429ea0(undefined4 *param_1,undefined4 *param_2,uint param_3)



{

  uint *puVar1;

  ushort *puVar2;

  int iVar3;

  int iVar4;

  int iVar5;

  int iVar6;

  ushort uVar7;

  int iVar8;

  float *pfVar9;

  float *pfVar10;

  uint uVar11;

  int iVar12;

  ushort *puVar13;

  int *piVar14;

  uint uVar15;

  int *piVar16;

  int local_24;

  ushort *local_20;

  uint local_18;

  undefined4 *local_14;

  int *local_10;

  int *local_c;

  

  iVar3 = *(int *)(DAT_0061c52c + 0x28);

  iVar4 = *(int *)(DAT_0061c52c + 0x38);

  piVar14 = (int *)*param_1;

  iVar5 = *(int *)(DAT_0061c530 + 0x30);

  iVar6 = *(int *)(DAT_0061c530 + 0x2c);

  piVar16 = (int *)param_1[2];

  DAT_0061c550 = DAT_0061c550 + param_3;

  if (param_3 != 0) {

    local_24 = param_3;

    iVar12 = DAT_0061c530;

    local_14 = param_2;

    local_10 = piVar16;

    local_c = piVar14;

    do {

      local_20 = (ushort *)*local_14;

      uVar7 = *local_20;

      if (uVar7 != 0xffff) {

        iVar12 = *(int *)(iVar12 + 0x34);

        do {

          param_3 = 0;

          puVar1 = (uint *)(iVar12 + (uint)uVar7 * 8);

          puVar2 = (ushort *)(iVar4 + (uint)*(ushort *)((int)puVar1 + 6) * 2);

          local_18 = *puVar1 & 0xff;

          uVar11 = 0x3f;

          if (local_18 != 0) {

            puVar13 = puVar2;

            do {

              iVar8 = (uint)*puVar13 * 0x10 + iVar6;

              puVar13 = puVar13 + 1;

              uVar15 = (uint)*(ushort *)((uint)*(ushort *)(iVar8 + 8) * 0x20 + DAT_0061c510 + 0x10);

              param_3 = param_3 | uVar15;

              uVar11 = uVar11 & uVar15;

              local_18 = local_18 - 1;

            } while (local_18 != 0);

            if (param_3 == 0x3f) {

              pfVar9 = (float *)(iVar5 + (uint)*(ushort *)(iVar8 + 8) * 0x10);

              if (((int)*puVar1 < 0) ||

                 (pfVar10 = (float *)((uint)(ushort)puVar1[1] * 0x10 + iVar3),

                 (*pfVar9 - _DAT_0061c4e8) * *pfVar10 +

                 (pfVar9[1] - _DAT_0061c4ec) * pfVar10[1] + (pfVar9[2] - _DAT_0061c4f0) * pfVar10[2]

                 < 0.0)) {

                if ((*puVar1 & 0x40000000) == 0) {

                  *local_c = (int)puVar1;

                  local_c[1] = (int)puVar2;

                  local_c[3] = DAT_0061c510;

                  local_c[2] = iVar6;

                  local_c[4] = uVar11;

                  local_c = local_c + 5;

                }

                else {

                  *local_10 = (int)puVar1;

                  local_10[1] = (int)puVar2;

                  local_10[3] = DAT_0061c510;

                  local_10[2] = iVar6;

                  local_10[4] = uVar11;

                  local_10 = local_10 + 5;

                }

              }

            }

          }

          local_20 = local_20 + 1;

          uVar7 = *local_20;

        } while (uVar7 != 0xffff);

        iVar12 = DAT_0061c530;

        piVar14 = local_c;

        piVar16 = local_10;

      }

      local_14 = local_14 + 2;

      local_24 = local_24 + -1;

    } while (local_24 != 0);

  }

  param_1[2] =(unsigned int)( piVar16);

  *param_1 =(unsigned int)( piVar14);

  return;

}
