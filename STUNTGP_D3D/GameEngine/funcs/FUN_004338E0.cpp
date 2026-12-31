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
extern int DAT_00477cd0;
extern int DAT_0058d818;
extern int DAT_005da1c4;
extern int DAT_006227d4;
extern int DAT_006227e8;
extern int DAT_00624488;
extern unsigned int DAT_0058d820;

// Forward declarations for callees
void FUN_00432a90(void);

// FUNCTION: STUNTGP_D3D 0x004338e0
void __fastcall FUN_004338e0(undefined4 *param_1,int param_2)



{

  float fVar1;

  byte bVar2;

  byte *pbVar3;

  int iVar4;

  int iVar5;

  int iVar6;

  uint uVar7;

  uint uVar8;

  undefined4 *puVar9;

  int iVar10;

  undefined4 *puVar11;

  float *pfVar12;

  int *piVar13;

  undefined4 uVar14;

  int local_28;

  int local_18;

  undefined4 *local_14;

  uint local_10;

  uint local_c;

  uint local_8;

  

  if (param_2 != 0) {

    local_8 = 0xffffffff;

    local_c = 0xffffffff;

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0xe,0);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x1b,1);

    if (param_2 != 0) {

      local_18 = param_2;

      local_14 = param_1;

      do {

        pbVar3 = (byte *)*local_14;

        if (pbVar3 == (byte *)0x0) goto LAB_00433b82;

        iVar4 = local_14[2];

        iVar5 = local_14[3];

        iVar6 = local_14[1];

        uVar7 = pbVar3[3] & 0x78;

        if (uVar7 == local_8) goto LAB_00433a74;

        local_8 = uVar7;

        switch(uVar7) {

        case 0x48:

          (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x13,5);

          uVar14 = 6;

          iVar10 = *(float *)DAT_005da1c4;

          goto LAB_00433a5a;

        case 0x50:

          (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x13,5);

          (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x14,6);

          (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,0,2,2);

          break;

        case 0x58:

          uVar14 = 2;

          iVar10 = *(float *)DAT_005da1c4;

          goto LAB_00433a4b;

        case 0x60:

          (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x13,5);

          (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x14,2);

          (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,0,2,2);

          break;

        default:

          uVar14 = 5;

          iVar10 = *(float *)DAT_005da1c4;

LAB_00433a4b:

          (**(code **)(iVar10 + 0x58))(DAT_005da1c4,0x13,uVar14);

          uVar14 = 2;

          iVar10 = *(float *)DAT_005da1c4;

LAB_00433a5a:

          (**(code **)(iVar10 + 0x58))(DAT_005da1c4,0x14,uVar14);

          (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,0,2,2);

          break;

        case 0x70:

          (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x13,9);

          (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x14,1);

          (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,0,2,2);

        }

LAB_00433a74:

        uVar8 = (uint)pbVar3[1];

        if (uVar8 != local_c) {

          (**(code **)(int)(*(float *)DAT_005da1c4 + 0x98))(DAT_005da1c4,0,(&DAT_006227d4)[uVar8 * 7]);

          local_28 = DAT_00624488 + *(int *)(&DAT_006227e8 + uVar8 * 0x1c) * 0x14;

          local_c = uVar8;

        }

        uVar8 = (uint)*pbVar3;

        bVar2 = pbVar3[2];

        piVar13 = (int *)(&DAT_00477cd0 + uVar8 * 0x40);

        if (uVar8 != 0) {

          puVar9 = &DAT_0058d820;

          local_10 = uVar8;

          do {

            pfVar12 = (float *)((uint)*(ushort *)(iVar6 + *piVar13 * 2) * 0x10 + iVar4);

            puVar11 = (undefined4 *)((uint)*(ushort *)(pfVar12 + 2) * 0x20 + iVar5);

            fVar1 = *pfVar12;

            puVar9[-2] = *puVar11;

            puVar9[-1] = puVar11[1];

            uVar14 = puVar11[7];

            *puVar9 = uVar14;

            puVar9[1] = uVar14;

            puVar9[4] = fVar1 + *(float *)(local_28 + 4);

            puVar9[5] = pfVar12[1] + *(float *)(local_28 + 8);

            puVar9[3] = 0;

            if (uVar7 == 0x50) {

              puVar9[2] = pfVar12[3];

            }

            else {

              puVar9[2] = (uint)pfVar12[3] & 0xffffff | (uint)bVar2 << 0x18;

            }

            piVar13 = piVar13 + 1;

            puVar9 = puVar9 + 10;

            local_10 = local_10 - 1;

          } while (local_10 != 0);

        }

        (**(code **)(int)(*(float *)DAT_005da1c4 + 0x70))(DAT_005da1c4,5,0x2c4,&DAT_0058d818,uVar8,0x1c);

LAB_00433b82:

        local_14 = local_14 + 5;

        local_18 = local_18 + -1;

      } while (local_18 != 0);

    }

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x13,2);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x14,1);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,0,2,2);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0xa0))(DAT_005da1c4,0,3,0);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0x1b,0);

    (**(code **)(int)(*(float *)DAT_005da1c4 + 0x58))(DAT_005da1c4,0xe,1);

    FUN_00432a90();

  }

  return;

}
