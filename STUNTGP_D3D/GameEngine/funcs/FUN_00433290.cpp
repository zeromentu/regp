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
extern int DAT_00583590;
extern int DAT_00590018;
extern int DAT_005da1c4;
extern int DAT_006227d4;
extern unsigned char DAT_00577660;
extern unsigned int DAT_00592780;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
void FUN_00432a90(void);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x00433290
void __fastcall FUN_00433290(int *param_1,int param_2)



{

  undefined4 uVar1;

  int iVar2;

  undefined4 *puVar3;

  int iVar4;

  float *pfVar5;

  uint uVar6;

  ushort *puVar7;

  int iVar8;

  undefined4 *puVar9;

  undefined4 *puVar10;

  undefined4 *local_2c;

  undefined4 *local_28;

  int local_18;

  uint local_14;

  int local_10;

  uint local_c;

  int *local_8;

  

  if (param_2 != 0) {

    iVar2 = (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x17,8);

    if (iVar2 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

    iVar2 = 0;

    local_c = 0xffffffff;

    local_10 = 0;

    if (param_2 != 0) {

      puVar10 = local_2c;

      local_18 = param_2;

      local_8 = param_1;

      do {

        if (*local_8 != 0) {

          iVar8 = local_8[2];

          iVar4 = local_8[3];

          puVar7 = (ushort *)local_8[1];

          uVar6 = (uint)*(byte *)(*local_8 + 1);

          if (uVar6 != local_c) {

            if (iVar2 != 0) {

              (**(code **)(int)(*(float *)DAT_005da1c4 + 0x74))

                        (DAT_005da1c4,4,0x2c4,&DAT_00592780,(int)(local_2c + -0x1649e0) / 0x28,

                         &DAT_00590018,(int)(puVar10 + -0x164006) >> 1,0x1c);

            }

            iVar2 = 0;

            local_2c = &DAT_00592780;

            puVar10 = (undefined4 *)&DAT_00590018;

            local_10 = 0;

            (**(code **)(int)(*(float *)DAT_005da1c4 + 0x98))(DAT_005da1c4,0,(&DAT_006227d4)[uVar6 * 7]);

            local_28 =(unsigned int *)( &DAT_00577660 + (uVar6 - DAT_00583590) * 5);

            local_c = uVar6;

          }

          uVar6 = (uint)*(byte *)*local_8;

          if (uVar6 != 0) {

            puVar9 = local_2c;

            local_14 = uVar6;

            do {

              pfVar5 = (float *)((uint)*puVar7 * 0x10 + iVar8);

              local_2c = puVar9 + 10;

              puVar7 = puVar7 + 1;

              puVar3 = (undefined4 *)((uint)*(ushort *)(pfVar5 + 2) * 0x20 + iVar4);

              *puVar9 = *puVar3;

              puVar9[1] = puVar3[1];

              uVar1 = puVar3[7];

              puVar9[2] = uVar1;

              puVar9[3] = uVar1;

              puVar9[6] = (float)local_28[1] + *pfVar5;

              local_14 = local_14 - 1;

              puVar9[7] = pfVar5[1] + (float)local_28[2];

              puVar9[4] = 0xffffffff;

              puVar9[5] = 0;

              puVar9 = local_2c;

            } while (local_14 != 0);

            iVar2 = local_10;

          }

          iVar8 = iVar2 + 1;

          if (2 < uVar6) {

            iVar4 = uVar6 - 2;

            do {

              *(short *)puVar10 = (short)iVar2;

              *(short *)((int)puVar10 + 2) = (short)iVar8;

              iVar8 = iVar8 + 1;

              *(short *)(puVar10 + 1) = (short)iVar8;

              puVar10 = (undefined4 *)((int)puVar10 + 6);

              iVar4 = iVar4 + -1;

            } while (iVar4 != 0);

          }

          iVar2 = iVar8 + 1;

          local_10 = iVar2;

        }

        local_8 = local_8 + 5;

        local_18 = local_18 + -1;

      } while (local_18 != 0);

      if (iVar2 != 0) {

        (**(code **)(int)(*(float *)DAT_005da1c4 + 0x74))

                  (DAT_005da1c4,4,0x2c4,&DAT_00592780,(int)(local_2c + -0x1649e0) / 0x28,

                   &DAT_00590018,(int)(puVar10 + -0x164006) >> 1,0x1c);

      }

    }

    FUN_00432a90();

  }

  return;

}
