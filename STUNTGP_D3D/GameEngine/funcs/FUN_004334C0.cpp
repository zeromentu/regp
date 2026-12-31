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
extern int DAT_00590018;
extern int DAT_005da1c4;
extern int DAT_006227d4;
extern int DAT_006227e8;
extern int DAT_00624488;
extern unsigned int DAT_00592780;

// FUNCTION: STUNTGP_D3D 0x004334c0
void __fastcall FUN_004334c0(int *param_1,int param_2)



{

  float fVar1;

  undefined4 uVar2;

  int iVar3;

  float *pfVar4;

  int iVar5;

  undefined4 *puVar6;

  ushort *puVar7;

  uint uVar8;

  int iVar9;

  undefined4 *puVar10;

  undefined4 *puVar11;

  undefined4 *local_28;

  int local_24;

  int local_18;

  uint local_14;

  uint local_10;

  int *local_c;

  int local_8;

  

  if (param_2 != 0) {

    iVar3 = 0;

    local_10 = 0xffffffff;

    local_8 = 0;

    if (param_2 != 0) {

      puVar11 = local_28;

      local_18 = param_2;

      local_c = param_1;

      do {

        if (*local_c != 0) {

          iVar5 = local_c[2];

          iVar9 = local_c[3];

          uVar8 = (uint)*(byte *)(*local_c + 1);

          if (uVar8 != local_10) {

            if (iVar3 != 0) {

              (**(code **)(int)(*(float *)DAT_005da1c4 + 0x74))

                        (DAT_005da1c4,4,0x2c4,&DAT_00592780,(int)(local_28 + -0x1649e0) / 0x28,

                         &DAT_00590018,(int)(puVar11 + -0x164006) >> 1,0x1c);

            }

            local_28 = &DAT_00592780;

            puVar11 = (undefined4 *)&DAT_00590018;

            local_8 = 0;

            (**(code **)(int)(*(float *)DAT_005da1c4 + 0x98))(DAT_005da1c4,0,(&DAT_006227d4)[uVar8 * 7]);

            local_24 = DAT_00624488 + *(int *)(&DAT_006227e8 + uVar8 * 0x1c) * 0x14;

            iVar3 = local_8;

            local_10 = uVar8;

          }

          uVar8 = (uint)*(byte *)*local_c;

          if (uVar8 != 0) {

            puVar7 = (ushort *)local_c[1];

            puVar10 = local_28;

            local_14 = uVar8;

            do {

              pfVar4 = (float *)((uint)*puVar7 * 0x10 + iVar5);

              local_28 = puVar10 + 10;

              puVar7 = puVar7 + 1;

              puVar6 = (undefined4 *)((uint)*(ushort *)(pfVar4 + 2) * 0x20 + iVar9);

              fVar1 = *pfVar4;

              *puVar10 = *puVar6;

              puVar10[1] = puVar6[1];

              uVar2 = puVar6[7];

              puVar10[2] = uVar2;

              puVar10[3] = uVar2;

              puVar10[6] = fVar1 + *(float *)(local_24 + 4);

              fVar1 = pfVar4[3];

              puVar10[7] = pfVar4[1] + *(float *)(local_24 + 8);

              puVar10[4] = (uint)fVar1 | 0xff000000;

              puVar10[5] = 0;

              local_14 = local_14 - 1;

              puVar10 = local_28;

            } while (local_14 != 0);

            iVar3 = local_8;

          }

          iVar5 = iVar3 + 1;

          if (2 < uVar8) {

            iVar9 = uVar8 - 2;

            do {

              *(short *)puVar11 = (short)iVar3;

              *(short *)((int)puVar11 + 2) = (short)iVar5;

              iVar5 = iVar5 + 1;

              *(short *)(puVar11 + 1) = (short)iVar5;

              puVar11 = (undefined4 *)((int)puVar11 + 6);

              iVar9 = iVar9 + -1;

            } while (iVar9 != 0);

          }

          iVar3 = iVar5 + 1;

          local_8 = iVar3;

        }

        local_c = local_c + 5;

        local_18 = local_18 + -1;

      } while (local_18 != 0);

      if (iVar3 != 0) {

        (**(code **)(int)(*(float *)DAT_005da1c4 + 0x74))

                  (DAT_005da1c4,4,0x2c4,&DAT_00592780,(int)(local_28 + -0x1649e0) / 0x28,

                   &DAT_00590018,(int)(puVar11 + -0x164006) >> 1,0x1c);

      }

    }

  }

  return;

}
