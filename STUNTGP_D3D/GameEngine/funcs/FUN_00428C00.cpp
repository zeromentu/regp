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
extern int DAT_00489714;
extern int DAT_00489718;
extern int DAT_0057b338;

// Forward declarations for callees
int FUN_00428ab0(int, int, int, int);
void __fastcall FUN_00429180(int param_1,undefined4 param_2);
void __fastcall FUN_004291b0(int param_1,float param_2);
int FUN_004291d0(int);
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x00428c00
void __fastcall FUN_00428c00(undefined4 *param_1,int param_2,int param_3)



{

  undefined4 uVar1;

  undefined1 *puVar2;

  undefined4 uVar3;

  int iVar4;

  undefined1 *puVar5;

  uint uVar6;

  float *pfVar7;

  undefined4 *puVar8;

  undefined4 *puVar9;

  undefined1 local_34 [4];

  int local_30;

  float local_2c;

  float local_28;

  float local_24;

  undefined1 *local_20;

  float local_1c;

  int local_18;

  uint local_14;

  uint local_10;

  uint local_c;

  int local_8;

  

  puVar2 = (undefined1 *)(param_3 + 1);

  iVar4 = 0x10000;

  do {

    puVar2[-1] = 0xff;

    *puVar2 = 0;

    puVar2[1] = 0xff;

    puVar2 = puVar2 + 3;

    iVar4 = iVar4 + -1;

  } while (iVar4 != 0);

  local_18 = param_2;

  FUN_004291b0(0x40400000, 0);

  FUN_004291d0(0x41000000);

  FUN_00429180(0, 0);

  *param_1 = 0;

  uVar3 =(unsigned int)( FUN_0042e8d0(0, 0));

  uVar1 = DAT_00489714;

  param_1[1] = uVar3;

  param_1[2] = uVar1;

  local_10 = 0;

  local_c = 0;

  local_14 = 0;

  param_1[3] = DAT_00489718 / 0xa0;

  pfVar7 = (float *)(param_1 + 0x10);

  do {

    uVar6 = local_10;

    local_8 = param_1[2] * param_1[3] * local_14 * 3;

    FUN_00428ab0((int)(&local_2c),(int)(&local_28),(int)(&local_30),(int)(local_34));

    if (0x100 < (int)local_2c + uVar6) {

      local_c = local_c + (int)local_28;

      uVar6 = 0;

      local_10 = 0;

      if (0xff < local_c) break;

    }

    local_8 = local_8 + local_30 * 3;

    if (param_1[3] != 0) {

      local_20 = (undefined1 *)((local_c * 0x100 + uVar6) * 3 + 2 + param_3);

      local_24 = (float)param_1[3];

      do {

        if (local_2c != 0.0) {

          local_1c = local_2c;

          puVar2 = (undefined1 *)(local_8 + 2 + local_18);

          puVar5 = local_20;

          do {

            puVar5[-2] = puVar2[-2];

            puVar5[-1] = puVar2[-1];

            *puVar5 = *puVar2;

            puVar5 = puVar5 + 3;

            local_1c = (float)((int)local_1c + -1);

            puVar2 = puVar2 + 3;

          } while (local_1c != 0.0);

          local_1c = 0.0;

          uVar6 = local_10;

        }

        local_8 = local_8 + param_1[2] * 3;

        local_20 = local_20 + 0x300;

        local_24 = (float)((int)local_24 + -1);

      } while (local_24 != 0.0);

    }

    local_24 = (float)local_c;

    local_10 = uVar6 + 1 + (int)local_2c;

    pfVar7[-1] = (float)((float10)uVar6 * (float10)0.00390625);

    *pfVar7 = (local_24 + 0.05) * 0.00390625;

    pfVar7[1] = (float)(((float10)(uint)local_2c + (float10)uVar6) * (float10)0.00390625);

    pfVar7[2] = ((float)(uint)local_28 + local_24 + 0.25) * 0.00390625;

    pfVar7[-6] = local_2c;

    pfVar7[-5] = local_28;

    pfVar7[-2] = (float)((int)local_2c + 1);

    pfVar7[-4] = 0.0;

    pfVar7[-3] = 0.0;

    local_14 = local_14 + 1;

    pfVar7 = pfVar7 + 0xb;

  } while (local_14 < 0xa0);

  puVar8 = param_1 + (DAT_0057b338 & 0xff) * 0xb + 8;

  puVar9 = param_1 + 0x69b;

  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {

    *puVar9 = *puVar8;

    puVar8 = puVar8 + 1;

    puVar9 = puVar9 + 1;

  }

  return;

}
