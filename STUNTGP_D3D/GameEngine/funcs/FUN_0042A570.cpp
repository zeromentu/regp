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
extern int DAT_0062457c;
extern int DAT_0062497c;

// Forward declarations for callees
void __fastcall FUN_0042b400(int param_1,int param_2);

// FUNCTION: STUNTGP_D3D 0x0042a570
void __fastcall FUN_0042a570(int param_1,int param_2)



{

  byte bVar1;

  ushort uVar2;

  int iVar3;

  float fVar4;

  int iVar5;

  uint uVar6;

  int iVar7;

  int iVar8;

  float *pfVar9;

  float *pfVar10;

  int local_2c;

  uint local_28;

  uint local_24;

  uint local_1c;

  uint local_18;

  uint local_14;

  uint local_10;

  int local_c;

  

  FUN_0042b400(0, 0);

  local_1c = DAT_00624528;

  local_24 = DAT_00624520;

  local_28 = DAT_00624524;

  if (1 < *(ushort *)(param_1 + 4)) {

    uVar6 = (uint)*(ushort *)(param_1 + 4);

    local_24 = uVar6 * DAT_00624520 >> 8;

    local_28 = uVar6 * DAT_00624524 >> 8;

    local_1c = uVar6 * DAT_00624528 >> 8;

  }

  bVar1 = *(byte *)(param_2 + 2);

  iVar3 = *(int *)(param_1 + 0x28);

  uVar6 = DAT_0062497c - 1U & DAT_0061c508;

  uVar2 = *(ushort *)(param_2 + 0x26);

  iVar8 = uVar6 * 0x10 + *(int *)(param_2 + 0x2c);

  pfVar9 =(float *)( DAT_00624530);

  for (; uVar6 < uVar2; uVar6 = uVar6 + iVar5) {

    pfVar10 = (float *)((uint)*(ushort *)(iVar8 + 10) * 0x10 + iVar3);

    local_14 = local_24;

    local_18 = local_28;

    local_10 = local_1c;

    local_c = 0;

    iVar7 = 0;

    DAT_00624530 =(int)( pfVar9);

    if (DAT_0062452c != 0) {

      local_2c = DAT_0062452c;

      do {

        fVar4 = pfVar9[8];

        if (*(int *)((int)fVar4 + 4) == 0) {

          if ((int)(*pfVar10 * *pfVar9 + pfVar9[1] * pfVar10[1] + pfVar9[2] * pfVar10[2]) < 0) {

            iVar7 = __ftol(0);

            local_14 = local_14 - *(int *)((int)fVar4 + 0x78) * iVar7;

            local_18 = local_18 - *(int *)((int)fVar4 + 0x7c) * iVar7;

            local_10 = local_10 - *(int *)((int)fVar4 + 0x80) * iVar7;

            if ((int)(pfVar9[4] * *pfVar10 + pfVar9[5] * pfVar10[1] + pfVar9[6] * pfVar10[2]) < 0) {

              iVar7 = __ftol(0);

              local_c = local_c - iVar7;

            }

          }

        }

        else if ((*(int *)((int)fVar4 + 4) == 1) &&

                ((int)(*pfVar10 * *pfVar9 + pfVar9[1] * pfVar10[1] + pfVar9[2] * pfVar10[2]) < 0)) {

          iVar7 = __ftol(0);

          local_14 = local_14 + *(int *)((int)fVar4 + 0x78) * iVar7;

          local_18 = local_18 + *(int *)((int)fVar4 + 0x7c) * iVar7;

          local_10 = local_10 + *(int *)((int)fVar4 + 0x80) * iVar7;

        }

        pfVar9 = pfVar9 + 9;

        local_2c = local_2c + -1;

      } while (local_2c != 0);

      iVar7 = local_c;

    }

    iVar5 = DAT_0062497c;

    local_c = iVar7 >> (bVar1 & 3) + 8;

    if (local_c < 0) {

      local_c = 0;

    }

    else if (0xff < local_c) {

      local_c = 0xff;

    }

    if (0xff00 < local_14) {

      local_14 = 0xff00;

    }

    if (0xff00 < local_18) {

      local_18 = 0xff00;

    }

    if (0xff00 < local_10) {

      local_10 = 0xff00;

    }

    *(uint *)(iVar8 + 0xc) =

         (((uint)(&DAT_0062457c)[local_c] >> 8) << 0x10 | local_10 & 0xff00) << 8 | local_14 >> 8 |

         local_18 & 0xff00;

    iVar8 = iVar8 + iVar5 * 0x10;

    pfVar9 =(float *)( DAT_00624530);

  }

  DAT_00624530 =(int)( pfVar9);

  return;

}
