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
extern int _DAT_00576c14;
extern int _DAT_00576c18;
extern int _DAT_00576c1c;
extern int _DAT_00576c20;
extern int _DAT_00576c24;
extern int _DAT_00576c28;
extern int _DAT_00576c2c;
extern int _DAT_00576c30;

// Forward declarations for callees
void __fastcall FUN_004253e0(float *param_1,float *param_2,float *param_3,float param_4);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004255e0



undefined4 __fastcall FUN_004255e0(int param_1)



{

  float fVar1;

  int iVar2;

  undefined4 *puVar3;

  float *pfVar4;

  undefined4 *puVar5;

  uint uVar6;

  uint uVar7;

  undefined4 *puVar8;

  undefined4 *puVar9;

  undefined4 local_428 [128];

  undefined4 local_228 [128];

  uint local_28;

  uint local_24;

  int local_20;

  undefined4 *local_1c;

  undefined4 *local_18;

  uint local_14;

  undefined4 *local_10;

  uint local_c;

  undefined4 *local_8;

  

  uVar6 = *(uint *)(param_1 + 0xc);

  uVar7 = 0;

  local_20 = param_1;

  local_c = 0xf;

  local_8 = (undefined4 *)0x0;

  local_18 = local_428;

  pfVar4 = (float *)(param_1 + 0x10);

  if (uVar6 != 0) {

    do {

      if ((((*pfVar4 < _DAT_00576c24) || (_DAT_00576c28 < *pfVar4)) || (pfVar4[1] < _DAT_00576c2c))

         || (_DAT_00576c30 < pfVar4[1])) {

        return 0;

      }

      fVar1 = 2.10195e-44;

      if (_DAT_00576c14 <= *pfVar4) {

        if (_DAT_00576c18 <= *pfVar4) {

          fVar1 = 1.82169e-44;

        }

      }

      else {

        fVar1 = 1.96182e-44;

      }

      if (_DAT_00576c1c <= pfVar4[1]) {

        if (_DAT_00576c20 <= pfVar4[1]) {

          fVar1 = (float)((uint)fVar1 & 0xfffffff7);

        }

      }

      else {

        fVar1 = (float)((uint)fVar1 & 0xfffffffb);

      }

      pfVar4[7] = fVar1;

      local_c = local_c & (uint)fVar1;

      local_8 = (undefined4 *)((uint)local_8 | (uint)fVar1);

      pfVar4 = pfVar4 + 8;

      uVar7 = uVar7 + 1;

    } while (uVar7 < uVar6);

    if (local_c != 0xf) {

      if (local_8 != (undefined4 *)0xf) {

        return 0;

      }

      if (uVar6 != 0) {

        puVar5 = (undefined4 *)(param_1 + 0x10);

        puVar3 = local_228;

        for (iVar2 = (uVar6 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {

          *puVar3 = *puVar5;

          puVar5 = puVar5 + 1;

          puVar3 = puVar3 + 1;

        }

      }

      puVar5 = local_228;

      local_14 = 1;

      local_10 = (undefined4 *)uVar6;

      local_1c = puVar5;

      local_28 = 0;

      do {

        uVar7 = local_14;

        if ((local_c & local_14) == 0) {

          local_10 = puVar5;

          local_8 = puVar5 + uVar6 * 8 + -8;

          puVar3 = local_18;

          if (uVar6 != 0) {

            local_24 = uVar6;

            do {

              uVar6 = puVar5[7];

              if ((local_8[7] & uVar7) == 0) {

                if ((uVar6 & uVar7) != 0) goto LAB_00425783;

              }

              else {

                puVar8 = local_8;

                puVar9 = puVar3;

                for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {

                  *puVar9 = *puVar8;

                  puVar8 = puVar8 + 1;

                  puVar9 = puVar9 + 1;

                }

                if ((uVar6 & uVar7) == 0) {

                  puVar3 = puVar3 + 8;

LAB_00425783:

                  local_10 = puVar5;

                  FUN_004253e0((float *)(puVar3),(float *)(uVar7), 0, 0);

                  puVar3 = puVar3 + 8;

                  uVar7 = local_14;

                  puVar5 = local_10;

                }

                else {

                  puVar3 = puVar3 + 8;

                }

              }

              local_8 = puVar5;

              puVar5 = puVar5 + 8;

              local_24 = local_24 - 1;

              local_10 = puVar5;

            } while (local_24 != 0);

          }

          puVar5 = local_18;

          puVar8 = local_1c;

          uVar6 = (int)puVar3 - (int)local_18 >> 5;

          local_10 = (undefined4 *)uVar6;

          if (uVar6 < 3) {

            return 0;

          }

          if (6 < uVar6) {

            return 0;

          }

          local_1c = local_18;

          local_18 = puVar8;

        }

        local_c = local_c | uVar7;

        local_14 = uVar7 << 1;

      } while ((local_c != 0x3f) && (local_28 = local_28 + 1, local_28 < 4));

      puVar3 = (undefined4 *)0;

      if (uVar6 != 0) {

        puVar3 = (undefined4 *)(local_20 + 0x10);

        for (iVar2 = (uVar6 & 0x7ffffff) << 3; iVar2 != 0; iVar2 = iVar2 + -1) {

          *puVar3 = *puVar5;

          puVar5 = puVar5 + 1;

          puVar3 = puVar3 + 1;

        }

        puVar3 = local_10;

      }

      *(undefined4 **)(local_20 + 0xc) = puVar3;

    }

  }

  return 1;

}
