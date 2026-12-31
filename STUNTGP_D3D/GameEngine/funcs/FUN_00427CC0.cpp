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
extern char * PTR_DAT_004722d0;

// FUNCTION: STUNTGP_D3D 0x00427cc0
byte __fastcall FUN_00427cc0(int param_1,int param_2,int param_3,ushort *param_4)



{

  float *pfVar1;

  float *pfVar2;

  float *pfVar3;

  float *pfVar4;

  int iVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  float fVar10;

  float fVar11;

  float fVar12;

  float fVar13;

  float local_18;

  float local_14;

  float local_10;

  

  pfVar1 = *(float **)(param_1 + 0xc);

  pfVar2 = *(float **)(*(int *)(param_1 + 0x40) + (uint)param_4[1] * 4);

  if (param_3 == -1) {

    local_18 = *pfVar1 - *(float *)(PTR_DAT_004722d0 + 8);

    local_14 = pfVar1[1] - *(float *)(PTR_DAT_004722d0 + 0xc);

    local_10 = pfVar1[2] - *(float *)(PTR_DAT_004722d0 + 0x10);

  }

  else {

    fVar6 = -*(float *)(param_2 + 0x10);

    fVar8 = -*(float *)(param_2 + 0x14);

    pfVar3 = *(float **)(param_2 + 8);

    fVar7 = -*(float *)(param_2 + 0x18);

    pfVar4 = (float *)(int)pfVar3[0x10];

    local_18 = (fVar6 * *pfVar4 + fVar8 * pfVar4[4] + fVar7 * pfVar4[8] + *(float *)(param_2 + 0x10)

                + *pfVar3 + *pfVar2 * *pfVar4 + pfVar2[2] * pfVar4[8] + pfVar2[1] * pfVar4[4] +

               *pfVar1) - *(float *)(PTR_DAT_004722d0 + 8);

    local_14 = (fVar8 * pfVar4[5] + fVar7 * pfVar4[9] + fVar6 * pfVar4[1] +

                *(float *)(param_2 + 0x14) + pfVar3[1] +

                pfVar4[1] * *pfVar2 + pfVar2[2] * pfVar4[9] + pfVar2[1] * pfVar4[5] + pfVar1[1]) -

               *(float *)(PTR_DAT_004722d0 + 0xc);

    local_10 = (fVar8 * pfVar4[6] + fVar7 * pfVar4[10] + fVar6 * pfVar4[2] +

                *(float *)(param_2 + 0x18) + pfVar3[2] +

                *pfVar2 * pfVar4[2] + pfVar2[2] * pfVar4[10] + pfVar2[1] * pfVar4[6] + pfVar1[2]) -

               *(float *)(PTR_DAT_004722d0 + 0x10);

  }

  iVar5 = *(int *)(param_2 + 8);

  fVar6 = (float)*param_4;

  fVar7 = *(float *)(iVar5 + 0x18) * pfVar1[6] * fVar6;

  fVar8 = local_18 * *(float *)(PTR_DAT_004722d0 + 0x9c) +

          local_14 * *(float *)(PTR_DAT_004722d0 + 0xa0) +

          local_10 * *(float *)(PTR_DAT_004722d0 + 0xa4);

  if ((int)(fVar8 + fVar7) < 0) {

    return 1;

  }

  if (-1 < (int)(fVar8 - *(float *)(PTR_DAT_004722d0 + 0x19c))) {

    return 1;

  }

  fVar9 = *(float *)(iVar5 + 0x10) * pfVar1[4] * fVar6;

  fVar10 = local_18 * *(float *)(PTR_DAT_004722d0 + 0x118) +

           local_14 * *(float *)(PTR_DAT_004722d0 + 0x11c) +

           local_10 * *(float *)(PTR_DAT_004722d0 + 0x120);

  if (-1 < (int)(fVar10 - fVar9)) {

    return 1;

  }

  fVar11 = local_18 * *(float *)(PTR_DAT_004722d0 + 0x128) +

           local_14 * *(float *)(PTR_DAT_004722d0 + 300) +

           local_10 * *(float *)(PTR_DAT_004722d0 + 0x130);

  if (-1 < (int)(fVar11 - fVar9)) {

    return 1;

  }

  fVar6 = *(float *)(iVar5 + 0x14) * pfVar1[5] * fVar6;

  fVar12 = local_18 * *(float *)(PTR_DAT_004722d0 + 0x138) +

           local_14 * *(float *)(PTR_DAT_004722d0 + 0x13c) +

           local_10 * *(float *)(PTR_DAT_004722d0 + 0x140);

  if (-1 < (int)(fVar12 - fVar9)) {

    return 1;

  }

  fVar13 = local_18 * *(float *)(PTR_DAT_004722d0 + 0x148) +

           local_14 * *(float *)(PTR_DAT_004722d0 + 0x14c) +

           local_10 * *(float *)(PTR_DAT_004722d0 + 0x150);

  if (-1 < (int)(fVar13 - fVar9)) {

    return 1;

  }

  if ((int)(fVar8 - fVar7) < 0) {

    return 2;

  }

  if (-1 < (int)(fVar10 + fVar9)) {

    return 2;

  }

  if (-1 < (int)(fVar11 + fVar9)) {

    return 2;

  }

  if (-1 < (int)(fVar12 + fVar6)) {

    return 2;

  }

  if ((int)(fVar13 + fVar6) < 0) {

    return ((int)(fVar8 - *(float *)(PTR_DAT_004722d0 + 0x19c)) < 0) - 1U & 2;

  }

  return 2;

}
