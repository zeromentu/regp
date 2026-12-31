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
extern int DAT_0061c508;
extern int DAT_00624520;
extern int DAT_00624524;
extern int DAT_00624528;
extern int DAT_0062452c;
extern int DAT_00624530;
extern int DAT_0062497c;

// Forward declarations for callees
void __fastcall FUN_0042b400(int param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x0042a320
void __fastcall FUN_0042a320(int param_1,int param_2)



{

  ushort uVar1;

  int iVar2;

  float fVar3;

  uint uVar4;

  int iVar5;

  float *pfVar6;

  int iVar7;

  float *pfVar8;

  int iVar9;

  int iVar10;

  uint uVar11;

  int local_2c;

  uint local_24;

  uint local_20;

  uint local_14;

  uint local_c;

  uint local_8;

  

  local_14 = DAT_00624528;

  local_20 = DAT_00624520;

  local_24 = DAT_00624524;

  if (1 < *(ushort *)(param_1 + 4)) {

    uVar4 = (uint)*(ushort *)(param_1 + 4);

    local_20 = uVar4 * DAT_00624520 >> 8;

    local_24 = uVar4 * DAT_00624524 >> 8;

    local_14 = uVar4 * DAT_00624528 >> 8;

  }

  FUN_0042b400(0, 0);

  iVar2 = *(int *)(param_1 + 0x28);

  uVar4 = DAT_0062497c - 1U & DAT_0061c508;

  uVar1 = *(ushort *)(param_2 + 0x26);

  iVar5 = uVar4 * 0x10 + *(int *)(param_2 + 0x2c);

  pfVar8 =(float *)( DAT_00624530);

  do {

    if (uVar1 <= uVar4) {

      DAT_00624530 =(int)( pfVar8);

      return;

    }

    local_c = local_20;

    local_8 = local_24;

    pfVar6 = (float *)((uint)*(ushort *)(iVar5 + 10) * 0x10 + iVar2);

    uVar11 = local_14;

    DAT_00624530 =(int)( pfVar8);

    if (DAT_0062452c != 0) {

      local_2c = DAT_0062452c;

      do {

        fVar3 = pfVar8[8];

        if (*(int *)((int)fVar3 + 4) == 0) {

          if ((int)(*pfVar8 * *pfVar6 + pfVar8[1] * pfVar6[1] + pfVar8[2] * pfVar6[2]) < 0) {

            iVar7 = __ftol(0);

            iVar9 = -(*(int *)((int)fVar3 + 0x78) * iVar7);

            iVar10 = -(*(int *)((int)fVar3 + 0x7c) * iVar7);

            iVar7 = -(*(int *)((int)fVar3 + 0x80) * iVar7);

LAB_0042a4ee:

            local_8 = local_8 + iVar10;

            local_c = local_c + iVar9;

            uVar11 = uVar11 + iVar7;

          }

        }

        else if ((*(int *)((int)fVar3 + 4) == 1) &&

                ((int)(*pfVar8 * *pfVar6 + pfVar8[1] * pfVar6[1] + pfVar8[2] * pfVar6[2]) < 0)) {

          iVar7 = __ftol(0);

          iVar9 = *(int *)((int)fVar3 + 0x78) * iVar7;

          iVar10 = *(int *)((int)fVar3 + 0x7c) * iVar7;

          iVar7 = *(int *)((int)fVar3 + 0x80) * iVar7;

          goto LAB_0042a4ee;

        }

        pfVar8 = pfVar8 + 9;

        local_2c = local_2c + -1;

      } while (local_2c != 0);

    }

    iVar9 = DAT_0062497c;

    if (0xff00 < local_c) {

      local_c = 0xff00;

    }

    if (0xff00 < local_8) {

      local_8 = 0xff00;

    }

    if (0xff00 < uVar11) {

      uVar11 = 0xff00;

    }

    iVar10 = DAT_0062497c * 0x10;

    *(uint *)(iVar5 + 0xc) = (uVar11 & 0xff00 | 0x10000) << 8 | local_8 & 0xff00 | local_c >> 8;

    iVar5 = iVar5 + iVar10;

    uVar4 = uVar4 + iVar9;

    pfVar8 =(float *)( DAT_00624530);

  } while( true );

}
