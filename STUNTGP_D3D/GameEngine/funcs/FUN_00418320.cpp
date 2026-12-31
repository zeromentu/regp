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
extern int DAT_00482688;
extern int DAT_0048268c;
extern int DAT_00482690;
extern int DAT_004d5bb8;
extern int DAT_0060e7f0;
extern int DAT_0060ebf0;
extern int DAT_0060f2b0;
extern int DAT_00624474;

// Forward declarations for callees
void __fastcall FUN_00412940(int param_1);
void __fastcall FUN_0044ed40(float *param_1);

// FUNCTION: STUNTGP_D3D 0x00418320
void FUN_00418320(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  int iVar7;

  uint uVar8;

  

  if (DAT_0060f2b0 == 3) {

    iVar7 = DAT_004d5bb8;

  }

  else {

    fVar1 = DAT_00482690 * *(float *)(DAT_004d5bb8 + 0x24c4);

    fVar2 = DAT_0048268c * *(float *)(DAT_004d5bb8 + 0x24c8);

    fVar3 = DAT_00482688 * *(float *)(DAT_004d5bb8 + 0x24c8);

    fVar4 = DAT_00482690 * *(float *)(DAT_004d5bb8 + 0x24c0);

    fVar5 = DAT_0048268c * *(float *)(DAT_004d5bb8 + 0x24c0);

    fVar6 = DAT_00482688 * *(float *)(DAT_004d5bb8 + 0x24c4);

    FUN_0044ed40(0);

    iVar7 = DAT_004d5bb8;

    fVar1 = (*(float *)(DAT_004d5bb8 + 0x1bac) - *(float *)(DAT_004d5bb8 + 0x24b0)) *

            (fVar1 - fVar2) +

            (*(float *)(DAT_004d5bb8 + 0x1bb0) - *(float *)(DAT_004d5bb8 + 0x24b4)) *

            (fVar3 - fVar4) +

            (*(float *)(DAT_004d5bb8 + 0x1bb4) - *(float *)(DAT_004d5bb8 + 0x24b8)) *

            (fVar5 - fVar6);

    uVar8 = (uint)(*(int *)(DAT_004d5bb8 + 0x24a4) * 0xff) / *(uint *)(DAT_00624474 + 8) & 0xff;

    if (*(int *)(DAT_004d5bb8 + 0x7648) != 1) {

      if ((*(float *)(&DAT_0060ebf0 + uVar8 * 4) < 0.99) &&

         (*(float *)(&DAT_0060ebf0 + uVar8 * 4) * 10000.0 < fVar1)) {

        *(undefined4 *)(DAT_004d5bb8 + 0x763c) = 1;

      }

      if ((*(float *)(&DAT_0060e7f0 + uVar8 * 4) < 0.99) &&

         (fVar1 < *(float *)(&DAT_0060e7f0 + uVar8 * 4) * -10000.0)) {

        *(undefined4 *)(iVar7 + 0x763c) = 1;

      }

    }

    if ((*(int *)(iVar7 + 0x1fd8) != 0) &&

       (3000.0 < DAT_00482688 * (*(float *)(iVar7 + 0x1bac) - *(float *)(iVar7 + 0x24b0)) +

                 DAT_0048268c * (*(float *)(iVar7 + 0x1bb0) - *(float *)(iVar7 + 0x24b4)) +

                 DAT_00482690 * (*(float *)(iVar7 + 0x1bb4) - *(float *)(iVar7 + 0x24b8)))) {

      *(undefined4 *)(iVar7 + 0x763c) = 1;

    }

  }

  if (*(int *)(iVar7 + 0x763c) == 1) {

    FUN_00412940(0);

    iVar7 = DAT_004d5bb8;

  }

  if (*(int *)(iVar7 + 0x7640) != 0) {

    *(int *)(iVar7 + 0x7640) = *(int *)(iVar7 + 0x7640) + -1;

  }

  return;

}
