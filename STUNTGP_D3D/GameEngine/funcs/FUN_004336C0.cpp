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
extern int DAT_00624984;
extern unsigned int DAT_00592780;

// Forward declarations for callees
void FUN_0042f340(void);
int FUN_0042f380(void);

// FUNCTION: STUNTGP_D3D 0x004336c0
void __fastcall FUN_004336c0(int *param_1,int param_2)



{

  float fVar1;

  undefined4 uVar2;

  int iVar3;

  float *pfVar4;

  uint uVar5;

  int iVar6;

  undefined4 *puVar7;

  int iVar8;

  ushort *puVar9;

  uint uVar10;

  undefined4 *puVar11;

  undefined4 *puVar12;

  undefined4 *local_28;

  int local_24;

  int local_18;

  uint local_14;

  uint local_10;

  int *local_c;

  int local_8;

  

  if (param_2 != 0) {

    if (DAT_00624984 == 1) {

      FUN_0042f340();

    }

    iVar3 = 0;

    local_10 = 0xffffffff;

    local_8 = 0;

    if (param_2 != 0) {

      puVar12 = local_28;

      local_18 = param_2;

      local_c = param_1;

      do {

        if (*local_c != 0) {

          iVar6 = local_c[2];

          iVar8 = local_c[3];

          uVar10 = (uint)*(byte *)(*local_c + 1);

          if (uVar10 != local_10) {

            if (iVar3 != 0) {

              (**(code **)(int)(*(float *)DAT_005da1c4 + 0x74))

                        (DAT_005da1c4,4,0x2c4,&DAT_00592780,(int)(local_28 + -0x1649e0) / 0x28,

                         &DAT_00590018,(int)(puVar12 + -0x164006) >> 1,0x1c);

            }

            local_28 = &DAT_00592780;

            puVar12 = (undefined4 *)&DAT_00590018;

            local_8 = 0;

            (**(code **)(int)(*(float *)DAT_005da1c4 + 0x98))(DAT_005da1c4,0,(&DAT_006227d4)[uVar10 * 7]);

            local_24 = DAT_00624488 + *(int *)(&DAT_006227e8 + uVar10 * 0x1c) * 0x14;

            iVar3 = local_8;

            local_10 = uVar10;

          }

          uVar10 = (uint)*(byte *)*local_c;

          if (uVar10 != 0) {

            puVar9 = (ushort *)local_c[1];

            puVar11 = local_28;

            local_14 = uVar10;

            do {

              pfVar4 = (float *)((uint)*puVar9 * 0x10 + iVar6);

              local_28 = puVar11 + 10;

              puVar9 = puVar9 + 1;

              puVar7 = (undefined4 *)((uint)*(ushort *)(pfVar4 + 2) * 0x20 + iVar8);

              fVar1 = *pfVar4;

              *puVar11 = *puVar7;

              puVar11[1] = puVar7[1];

              uVar2 = puVar7[7];

              puVar11[2] = uVar2;

              puVar11[3] = uVar2;

              puVar11[6] = fVar1 + *(float *)(local_24 + 4);

              fVar1 = pfVar4[3];

              puVar11[7] = pfVar4[1] + *(float *)(local_24 + 8);

              puVar11[4] = fVar1;

              uVar5 = (uint)fVar1 >> 0x18;

              puVar11[5] = (uVar5 << 8 | uVar5) << 8 | uVar5;

              local_14 = local_14 - 1;

              puVar11 = local_28;

            } while (local_14 != 0);

            iVar3 = local_8;

          }

          iVar6 = iVar3 + 1;

          if (2 < uVar10) {

            iVar8 = uVar10 - 2;

            do {

              *(short *)puVar12 = (short)iVar3;

              *(short *)((int)puVar12 + 2) = (short)iVar6;

              iVar6 = iVar6 + 1;

              *(short *)(puVar12 + 1) = (short)iVar6;

              puVar12 = (undefined4 *)((int)puVar12 + 6);

              iVar8 = iVar8 + -1;

            } while (iVar8 != 0);

          }

          iVar3 = iVar6 + 1;

          local_8 = iVar3;

        }

        local_c = local_c + 5;

        local_18 = local_18 + -1;

      } while (local_18 != 0);

      if (iVar3 != 0) {

        (**(code **)(int)(*(float *)DAT_005da1c4 + 0x74))

                  (DAT_005da1c4,4,0x2c4,&DAT_00592780,(int)(local_28 + -0x1649e0) / 0x28,

                   &DAT_00590018,(int)(puVar12 + -0x164006) >> 1,0x1c);

      }

    }

    if (DAT_00624984 == 1) {

      FUN_0042f380();

    }

  }

  return;

}
