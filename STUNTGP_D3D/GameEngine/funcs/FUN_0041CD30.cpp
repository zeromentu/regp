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
extern int DAT_004d5bb8;
extern int DAT_005712f0;
extern int DAT_005712f4;
extern int DAT_005712f8;

// Forward declarations for callees
void __fastcall FUN_0041cb40(int param_1,int param_2);
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x0041cd30
void __fastcall FUN_0041cd30(int param_1)



{

  int *piVar1;

  float *pfVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  undefined4 uVar7;

  int iVar8;

  uint uVar9;

  float local_34;

  float local_30;

  float local_2c;

  float local_28;

  int local_18;

  float local_10;

  float local_8;

  

  if (DAT_005712f8 != 0) {

    piVar1 = (int *)(param_1 * 0xd10 + 0x3964 + DAT_004d5bb8);

    if ((((30.0 < *(float *)(DAT_004d5bb8 + 0x1cf0)) &&

         (*(float *)(DAT_004d5bb8 + param_1 * 0x98 + 0x2010) < 8.5)) ||

        ((*(float *)(DAT_004d5bb8 + 0x1cf0) < 30.0 &&

         (*(float *)(DAT_004d5bb8 + param_1 * 0x98 + 0x2010) < 2.0)))) ||

       (*(int *)(DAT_004d5bb8 + 0x1fd8) != 0)) {

      if (*piVar1 != 0) {

        DAT_005712f0 = DAT_005712f0 + 1 & 0x7f;

        if (DAT_005712f4 < 0x80) {

          DAT_005712f4 = DAT_005712f4 + 1;

        }

        piVar1[2] = DAT_005712f0;

        piVar1[1] = piVar1[1] + 1;

      }

      *piVar1 = 0;

      return;

    }

    pfVar2 = (float *)(param_1 * 0x98 + 0x201c + DAT_004d5bb8);

    fVar6 = pfVar2[3];

    local_34 = *pfVar2 + *(float *)(DAT_004d5bb8 + 0x1ccc) * -60.0;

    uVar9 = piVar1[1] & 0x3f;

    local_30 = pfVar2[1] + *(float *)(DAT_004d5bb8 + 0x1cd0) * -60.0;

    local_2c = pfVar2[2] + *(float *)(DAT_004d5bb8 + 0x1cd4) * -60.0;

    if (*piVar1 == 0) {

      pfVar2 = (float *)(piVar1 + uVar9 * 0xd + 4);

      *pfVar2 = local_34;

      pfVar2[1] = local_30;

      pfVar2[2] = local_2c;

      pfVar2[3] = fVar6;

    }

    *piVar1 = 1;

    fVar3 = (float)piVar1[uVar9 * 0xd + 4];

    fVar4 = (float)piVar1[uVar9 * 0xd + 5];

    fVar5 = (float)piVar1[uVar9 * 0xd + 6];

    FUN_0044eda0(0, 0);

    if (800.0 < local_8) {

      *piVar1 = 0;

      return;

    }

    fVar3 = (local_34 - fVar3) * 200.0;

    fVar4 = (local_30 - fVar4) * 200.0;

    fVar5 = (local_2c - fVar5) * 200.0;

    if (200.0 <= local_8) {

      local_34 = (float)piVar1[uVar9 * 0xd + 4] + fVar3;

      local_30 = (float)piVar1[uVar9 * 0xd + 5] + fVar4;

      local_2c = (float)piVar1[uVar9 * 0xd + 6] + fVar5;

    }

    else {

      local_28 = fVar6;

    }

    local_10 = 200.0;

    uVar7 = *(undefined4 *)(param_1 * 0x98 + 0x2058 + DAT_004d5bb8);

    piVar1[uVar9 * 0xd + 4] = piVar1[uVar9 * 0xd + 4];

    piVar1[uVar9 * 0xd + 5] = piVar1[uVar9 * 0xd + 5];

    piVar1[uVar9 * 0xd + 6] = piVar1[uVar9 * 0xd + 6];

    piVar1[uVar9 * 0xd + 7] = piVar1[uVar9 * 0xd + 7];

    piVar1[uVar9 * 0xd + 8] = (int)local_34;

    piVar1[uVar9 * 0xd + 9] = (int)local_30;

    piVar1[uVar9 * 0xd + 10] = (int)local_2c;

    piVar1[uVar9 * 0xd + 0xb] = (int)local_28;

    piVar1[uVar9 * 0xd + 0xc] = (int)fVar3;

    piVar1[uVar9 * 0xd + 0xd] = (int)fVar4;

    piVar1[uVar9 * 0xd + 0xe] = (int)fVar5;

    piVar1[uVar9 * 0xd + 0xf] = local_18;

    piVar1[uVar9 * 0xd + 0x10] = piVar1[2] << 2;

    FUN_0041cb40(uVar7, 0);

    while( true ) {

      if (local_8 < 200.0) {

        iVar8 = piVar1[3];

        *(undefined1 *)(iVar8 + 0x2f) = 0;

        *(undefined1 *)(iVar8 + 0x3f) = 0;

        return;

      }

      DAT_005712f0 = DAT_005712f0 + 1 & 0x7f;

      if (DAT_005712f4 < 0x80) {

        DAT_005712f4 = DAT_005712f4 + 1;

      }

      piVar1[2] = DAT_005712f0;

      piVar1[1] = piVar1[1] + 1;

      uVar9 = uVar9 + 1 & 0x3f;

      local_10 = local_10 + 200.0;

      if (local_8 <= local_10) break;

      piVar1[uVar9 * 0xd + 4] = (int)local_34;

      piVar1[uVar9 * 0xd + 5] = (int)local_30;

      piVar1[uVar9 * 0xd + 6] = (int)local_2c;

      piVar1[uVar9 * 0xd + 7] = (int)local_28;

      piVar1[uVar9 * 0xd + 8] = (int)(local_34 + fVar3);

      piVar1[uVar9 * 0xd + 9] = (int)(local_30 + fVar4);

      piVar1[uVar9 * 0xd + 10] = (int)(local_2c + fVar5);

      piVar1[uVar9 * 0xd + 0xb] = (int)local_28;

      piVar1[uVar9 * 0xd + 0xc] = (int)fVar3;

      piVar1[uVar9 * 0xd + 0xd] = (int)fVar4;

      piVar1[uVar9 * 0xd + 0xe] = (int)fVar5;

      piVar1[uVar9 * 0xd + 0xf] = local_18;

      piVar1[uVar9 * 0xd + 0x10] = piVar1[2] << 2;

      FUN_0041cb40(uVar7, 0);

      local_34 = local_34 + fVar3;

      local_30 = local_30 + fVar4;

      local_2c = local_2c + fVar5;

    }

    pfVar2 = (float *)(piVar1 + uVar9 * 0xd + 4);

    *pfVar2 = local_34;

    pfVar2[1] = local_30;

    pfVar2[2] = local_2c;

    pfVar2[3] = local_28;

  }

  return;

}
