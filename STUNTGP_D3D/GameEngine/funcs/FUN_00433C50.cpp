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
extern int DAT_00592074;
extern int DAT_005da1c4;
extern int DAT_006227d4;
extern int DAT_006227d8;
extern int DAT_00624984;
extern unsigned int DAT_00592780;

// Forward declarations for callees
void FUN_0042f340(void);
int FUN_0042f380(void);
void __fastcall FUN_004334c0(int *param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x00433c50
void __fastcall FUN_00433c50(int *param_1,int param_2)



{

  undefined4 uVar1;

  undefined4 *puVar2;

  int iVar3;

  undefined4 *puVar4;

  uint uVar5;

  uint uVar6;

  ushort *puVar7;

  int iVar8;

  int iVar9;

  undefined4 *puVar10;

  undefined4 *puVar11;

  undefined4 *local_28;

  int local_18;

  uint local_14;

  uint local_10;

  int local_c;

  int *local_8;

  

  if (param_2 != 0) {

    if ((DAT_00592074 == 0) || (DAT_00624984 == 0)) {

      FUN_004334c0(0, 0);

    }

    else {

      if (DAT_00624984 == 1) {

        FUN_0042f340();

      }

      iVar8 = 0;

      local_10 = 0xffffffff;

      local_c = 0;

      (**(code **)(int)(*(float *)DAT_005da1c4 + 0x98))(DAT_005da1c4,1,DAT_006227d8);

      (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,1,0xb,1);

      (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,1,1,7);

      if (param_2 != 0) {

        puVar11 = local_28;

        local_18 = param_2;

        local_8 = param_1;

        do {

          if (*local_8 != 0) {

            iVar9 = local_8[2];

            iVar3 = local_8[3];

            puVar7 = (ushort *)local_8[1];

            uVar6 = (uint)*(byte *)(*local_8 + 1);

            if (uVar6 != local_10) {

              if (iVar8 != 0) {

                (**(code **)(int)(*(float *)DAT_005da1c4 + 0x74))

                          (DAT_005da1c4,4,0x2c4,&DAT_00592780,(int)(local_28 + -0x1649e0) / 0x28,

                           &DAT_00590018,(int)(puVar11 + -0x164006) >> 1,0x1c);

              }

              iVar8 = 0;

              local_28 = &DAT_00592780;

              puVar11 = (undefined4 *)&DAT_00590018;

              local_c = 0;

              (**(code **)(int)(*(float *)DAT_005da1c4 + 0x98))(DAT_005da1c4,0,(&DAT_006227d4)[uVar6 * 7]);

              local_10 = uVar6;

            }

            uVar6 = (uint)*(byte *)*local_8;

            if (uVar6 != 0) {

              puVar10 = local_28;

              local_14 = uVar6;

              do {

                puVar4 = (undefined4 *)((uint)*puVar7 * 0x10 + iVar9);

                local_28 = puVar10 + 10;

                puVar7 = puVar7 + 1;

                puVar2 = (undefined4 *)((uint)*(ushort *)(puVar4 + 2) * 0x20 + iVar3);

                *puVar10 = *puVar2;

                puVar10[1] = puVar2[1];

                uVar1 = puVar2[7];

                puVar10[2] = uVar1;

                puVar10[3] = uVar1;

                puVar10[6] = *puVar4;

                uVar5 = puVar4[3];

                puVar10[7] = puVar4[1];

                uVar1 = puVar2[6];

                puVar10[8] = puVar2[5];

                puVar10[9] = uVar1;

                puVar10[4] = uVar5;

                uVar5 = uVar5 >> 0x18;

                puVar10[5] = (uVar5 << 8 | uVar5) << 8 | uVar5;

                local_14 = local_14 - 1;

                puVar10 = local_28;

              } while (local_14 != 0);

              iVar8 = local_c;

            }

            iVar9 = iVar8 + 1;

            if (2 < uVar6) {

              iVar3 = uVar6 - 2;

              do {

                *(short *)puVar11 = (short)iVar8;

                *(short *)((int)puVar11 + 2) = (short)iVar9;

                iVar9 = iVar9 + 1;

                *(short *)(puVar11 + 1) = (short)iVar9;

                puVar11 = (undefined4 *)((int)puVar11 + 6);

                iVar3 = iVar3 + -1;

              } while (iVar3 != 0);

            }

            iVar8 = iVar9 + 1;

            local_c = iVar8;

          }

          local_8 = local_8 + 5;

          local_18 = local_18 + -1;

        } while (local_18 != 0);

        if (iVar8 != 0) {

          (**(code **)(int)(*(float *)DAT_005da1c4 + 0x74))

                    (DAT_005da1c4,4,0x2c4,&DAT_00592780,(int)(local_28 + -0x1649e0) / 0x28,

                     &DAT_00590018,(int)(puVar11 + -0x164006) >> 1,0x1c);

        }

      }

      (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,1,1,1);

      if (DAT_00624984 == 1) {

        FUN_0042f380();

        return;

      }

    }

  }

  return;

}
