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

// Forward declarations for callees
void FUN_00438710(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
int FUN_00438950(int);
void FUN_00438ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
void __fastcall FUN_00439340(undefined4 param_1);
int FUN_0043c900(void);
void __fastcall FUN_0043c930(int param_1,int param_2);
int __fastcall FUN_0043cef0(int param_1,int param_2);
int __fastcall FUN_0043cf20(int param_1,int param_2);
int FUN_0043d810(int, int, int);
void FUN_00440880(void);
int FUN_00440890(void);

extern int fsin();
#define CONCAT31(a,b) (((a) << 8) | ((b) & 0xff))
typedef unsigned int uint3;

// FUNCTION: STUNTGP_D3D 0x0043c980
undefined4 __fastcall FUN_0043c980(int param_1,undefined4 param_2,int param_3)



{

  float fVar1;

  int iVar2;

  undefined4 uVar3;

  float fVar4;

  float fVar5;

  uint uVar6;

  int iVar7;

  undefined4 *puVar8;

  int iVar9;

  undefined4 uVar10;

  int iVar11;

  int *piVar12;

  float10 fVar13;

  float10 extraout_ST0;

  float *local_14;

  int local_10;

  float local_c;

  

  iVar7 = *(int *)(param_1 + 0x14);

  iVar2 = *(int *)(param_1 + 0x18);

  switch(param_2) {

  case 1:

    if (*(int *)(param_1 + 0xa4) < 0) {

      FUN_0043c900();

      FUN_0043c930(0, 0);

      return 0;

    }

    break;

  case 2:

    fVar13 = (float10)FUN_0043d810(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),

                                   0x3a83126f);

    *(float *)(param_1 + 0x1c) = (float)fVar13;

    iVar7 = iVar7 + -1;

    iVar9 = 0;

    if (0 < iVar7) {

      puVar8 = (undefined4 *)(param_1 + 0x24);

      iVar11 = iVar7;

      do {

        *puVar8 = puVar8[1];

        puVar8 = puVar8 + 1;

        iVar11 = iVar11 + -1;

        iVar9 = iVar7;

      } while (iVar11 != 0);

    }

    *(undefined4 *)(param_1 + 0x24 + iVar9 * 4) = *(undefined4 *)(param_1 + 0x1c);

    if ((-1 < *(int *)(param_1 + 0xa8)) &&

       (iVar7 = *(int *)(param_1 + 0xac) + 1, *(int *)(param_1 + 0xac) = iVar7, 6 < iVar7)) {

      *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;

    }

    *(float *)(param_1 + 0xc4) = *(float *)(param_1 + 0xc4) + 0.015;

    fVar13 = (float10)FUN_0043d810(*(undefined4 *)(param_1 + 0xc0),0,0x3a83126f);

    iVar7 = *(int *)(iVar2 + 0x28);

    *(float *)(param_1 + 0xc0) = (float)fVar13;

    if (*(int *)(*(int *)(param_1 + 0xa4) * 0x20 + iVar7) < 0) {

      FUN_0043c900();

      FUN_0043c930(0, 0);

      FUN_00440880();

      return 0;

    }

    break;

  case 3:

    fVar4 = *(float *)(param_1 + 0xb8);

    fVar5 = *(float *)(iVar2 + 0x14);

    fVar13 = (float10)FUN_00438950(0x3f800000);

    fVar13 = fVar13 * (float10)fVar5;

    local_10 = 0;

    fVar1 = (float)(fVar13 + fVar13);

    local_c = *(float *)(param_1 + 0xbc) - (float)(iVar7 + -1) * fVar1 * 0.5;

    if (0 < iVar7) {

      uVar6 = *(uint *)(iVar2 + 0x20);

      piVar12 = *(int **)(iVar2 + 0x28);

      uVar3 = *(undefined4 *)(iVar2 + 0x1c);

      local_14 = (float *)(param_1 + 0x24);

      do {

        param_3 = piVar12[1];

        uVar10 = 0;

        if (*piVar12 < 0) {

          uVar10 = 6;

        }

        else if (*(int *)(param_1 + 0xb4) != 0) {

          if (local_10 == *(int *)(param_1 + 0xa8)) {

            uVar10 = 5;

            param_3 = -0x10000;

          }

          else if (local_10 == *(int *)(param_1 + 0xa4)) {

            param_3 = piVar12[2];

            uVar10 = 4;

          }

        }

        FUN_00438ff0(*(float *)(iVar2 + 4) * *local_14 * 640.0 + fVar4,

                     *(float *)(iVar2 + 8) * *local_14 * 480.0 + local_c,piVar12[3],uVar3);

        local_c = fVar1 + local_c;

        local_14 = local_14 + 1;

        local_10 = local_10 + 1;

        piVar12 = piVar12 + 8;

      } while (local_10 < *(int *)(param_1 + 0x14));

    }

    iVar7 = *(int *)(param_1 + 0xa4);

    if ((((-1 < iVar7) && (*(int *)(param_1 + 0xb0) != 0)) && (*(int *)(param_1 + 0xb4) != 0)) &&

       (*(int *)(iVar7 * 0x20 + 0x10 + *(int *)(iVar2 + 0x28)) != 0)) {

      FUN_00439340(0);

    }

    fVar4 = 150.0 - *(float *)(param_1 + 0xc0) * 320.0;

    iVar9 = __ftol(0);

    iVar7 = iVar7 * 0x20 + *(int *)(iVar2 + 0x28);

    fVar13 = (float10)fsin();

    fVar1 = (float)((float10)260.0 - fVar13 * (float10)40.0);

    if (*(int *)(iVar7 + 0x1c) != 0) {

      FUN_00438710(fVar4,fVar1,0x3f800000,0x203);

    }

    if (*(int *)(iVar7 + 0x18) != 0) {

      FUN_00438710(fVar4,fVar1,0x3f800000,

                   CONCAT31((uint3)(-(uint)(*(int *)(iVar7 + 0x1c) != 0) >> 8) & 1,3));

    }

    break;

  case 0xb:

    if ((0 < *(int *)(param_1 + 0xa4)) && (iVar7 = FUN_0043cef0(0, 0), -1 < iVar7)) {

      FUN_0043c930(0, 0);

      FUN_00440890();

      return 1;

    }

    break;

  case 0xc:

    if (((-1 < *(int *)(param_1 + 0xa4)) && (*(int *)(param_1 + 0xa4) != iVar7 + -1)) &&

       (iVar7 = FUN_0043cf20(0, 0), -1 < iVar7)) {

      FUN_0043c930(0, 0);

      FUN_00440890();

      return 1;

    }

    break;

  case 0x10:

    if (-1 < *(int *)(param_1 + 0xa4)) {

      *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa4);

      *(undefined4 *)(param_1 + 0xac) = 0;

      FUN_00440890();

      return 0;

    }

    break;

  case 0x13:

    *(undefined4 *)(param_1 + 0x20) = 0;

    FUN_00440880();

    return 0;

  case 0x14:

    *(undefined4 *)(param_1 + 0x20) = 0x3f800000;

    FUN_00440880();

    return 0;

  case 0x15:

    uVar3 = *(undefined4 *)(param_3 + 8);

    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_3 + 4);

    *(undefined4 *)(param_1 + 0xbc) = uVar3;

    return 0;

  case 0x16:

    *(undefined4 *)(param_1 + 0xb0) = 1;

    return 0;

  case 0x17:

    *(undefined4 *)(param_1 + 0xb0) = 0;

    return 0;

  case 0x18:

    *(undefined4 *)(param_1 + 0xb4) = 1;

    return 0;

  case 0x19:

    *(undefined4 *)(param_1 + 0xb4) = 0;

    return 0;

  case 0x1a:

    if (*(int *)(param_1 + 0xa4) < 0) {

      return 0xffffffff;

    }

    return *(undefined4 *)(*(int *)(param_1 + 0xa4) * 0x20 + *(int *)(iVar2 + 0x28));

  case 0x1b:

    return *(undefined4 *)(param_1 + 0xa4);

  case 0x1c:

    if (((-1 < param_3) && (param_3 < iVar7)) &&

       (-1 < *(int *)(*(int *)(iVar2 + 0x28) + param_3 * 0x20))) {

      FUN_0043c930(0, 0);

      return 1;

    }

  }

  return 0;

}
