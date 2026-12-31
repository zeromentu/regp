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
extern int DAT_006244a8;
extern int DAT_006244d8;
extern int DAT_006244dc;
extern int DAT_006244e4;

// Forward declarations for callees
void __fastcall FUN_004272a0(float *param_1,float *param_2,float *param_3,float param_4);
void __fastcall FUN_00427520(undefined4 *param_1);

// FUNCTION: STUNTGP_D3D 0x00427530
void __fastcall FUN_00427530(undefined4 *param_1)



{

  ushort uVar1;

  undefined4 *puVar2;

  undefined4 *puVar3;

  undefined4 *puVar4;

  int iVar5;

  uint *puVar6;

  uint uVar7;

  undefined4 *puVar8;

  uint uVar9;

  ushort *puVar10;

  undefined4 local_628 [192];

  undefined4 local_328 [4];

  undefined4 local_318 [188];

  undefined4 *local_28;

  uint local_24;

  uint local_20;

  uint local_1c;

  uint *local_18;

  undefined4 *local_14;

  ushort *local_10;

  undefined4 *local_c;

  undefined4 *local_8;

  

  local_8 = local_628;

  local_10 = (ushort *)param_1[1];

  local_28 = param_1;

  uVar7 = *(uint *)*param_1 & 0xff;

  local_14 = local_328;

  local_18 = (uint *)*param_1;

  if (uVar7 != 0) {

    local_c = (undefined4 *)uVar7;

    puVar2 = local_318;

    do {

      puVar4 = (undefined4 *)((uint)*local_10 * 0x10 + param_1[2]);

      puVar2[-4] = *puVar4;

      puVar2[-3] = puVar4[1];

      puVar2[-2] = puVar4[2];

      puVar2[-1] = puVar4[3];

      puVar4 = (undefined4 *)((uint)*(ushort *)(puVar2 + -2) * 0x20 + param_1[3]);

      puVar8 = puVar2;

      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {

        *puVar8 = *puVar4;

        puVar4 = puVar4 + 1;

        puVar8 = puVar8 + 1;

      }

      local_c = (undefined4 *)((int)local_c - 1);

      local_10 = local_10 + 1;

      puVar2 = puVar2 + 0xc;

    } while (local_c != (undefined4 *)0x0);

  }

  local_1c = param_1[4];

  local_10 = (ushort *)0x1;

  local_24 = 0;

  puVar2 = local_14;

  do {

    puVar10 = local_10;

    if ((local_1c & (uint)local_10) == 0) {

      puVar4 = puVar2 + uVar7 * 0xc + -0xc;

      local_c = puVar2;

      puVar8 = local_8;

      if (uVar7 != 0) {

        local_20 = uVar7;

        do {

          uVar1 = *(ushort *)(puVar2 + 8);

          local_c = puVar2;

          if (((uint)*(ushort *)(puVar4 + 8) & (uint)puVar10) == 0) {

            if (((uint)uVar1 & (uint)puVar10) != 0) {

              FUN_004272a0((float *)(puVar8),(float *)(puVar10), 0, 0);

              puVar8 = puVar8 + 0xc;

            }

          }

          else {

            puVar3 = puVar8;

            for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {

              *puVar3 = *puVar4;

              puVar4 = puVar4 + 1;

              puVar3 = puVar3 + 1;

            }

            if (((uint)uVar1 & (uint)puVar10) == 0) {

              FUN_004272a0((float *)(puVar8 + 0xc),(float *)(local_10), 0, 0);

              puVar8 = puVar8 + 0x18;

              puVar10 = local_10;

            }

            else {

              puVar8 = puVar8 + 0xc;

              puVar10 = local_10;

            }

          }

          puVar4 = local_c;

          puVar2 = local_c + 0xc;

          local_20 = local_20 - 1;

          local_c = puVar2;

        } while (local_20 != 0);

      }

      puVar2 = local_8;

      puVar4 = local_14;

      uVar7 = ((int)puVar8 - (int)local_8) / 0x30;

      if (uVar7 < 3) {

        FUN_00427520(0);

        return;

      }

      local_14 = local_8;

      local_8 = puVar4;

      param_1 = local_28;

    }

    local_1c = local_1c | (uint)puVar10;

    local_10 = (ushort *)((int)puVar10 << 1);

    if ((local_1c == 0x3f) || (local_24 = local_24 + 1, 5 < local_24)) {

      param_1[2] = DAT_006244d8;

      puVar4 =(unsigned int *)( DAT_006244e4);

      *param_1 = DAT_006244dc;

      param_1[1] =(unsigned int)( &DAT_006244a8);

      param_1[3] =(unsigned int)( puVar4);

      uVar9 = 0;

      puVar6 =(unsigned int *)( DAT_006244dc + 2);

      *(float *)DAT_006244dc = *local_18;

      ((int *)DAT_006244dc)[1] = local_18[1];

      *(char *)DAT_006244dc = (char)uVar7;

      *(undefined2 *)((int)DAT_006244dc + 6) = 0;

      local_c = (undefined4 *)0x0;

      DAT_006244dc =(int)( puVar6);

      if (uVar7 != 0) {

        local_18 = (uint *)(uVar7 * 0x30);

        local_8 = puVar2 + 4;

        do {

          puVar4 =(unsigned int *)( DAT_006244d8);

          *(undefined2 *)(puVar2 + 2) = *(ushort *)(&local_c);

          puVar3 = puVar2 + 0xc;

          *(float *)DAT_006244d8 = *puVar2;

          puVar4[1] = puVar2[1];

          puVar4[2] = puVar2[2];

          puVar8 =(unsigned int *)( DAT_006244e4);

          puVar4[3] = puVar2[3];

          puVar2 = local_8;

          for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {

            *puVar8 = *puVar2;

            puVar2 = puVar2 + 1;

            puVar8 = puVar8 + 1;

          }

          DAT_006244d8 = DAT_006244d8 + 4;

          DAT_006244e4 = DAT_006244e4 + 8;

          uVar9 = uVar9 + 1;

          local_8 = local_8 + 0xc;

          if (uVar7 <= uVar9) {

            uVar9 = uVar9 - uVar7;

            puVar3 = (undefined4 *)((int)puVar3 - (int)local_18);

            local_8 = (undefined4 *)((int)local_8 - (int)local_18);

          }

          local_c = (undefined4 *)((int)local_c + 1);

          puVar2 = puVar3;

        } while (local_c < (unsigned int *)(uVar7));

      }

      return;

    }

  } while( true );

}
