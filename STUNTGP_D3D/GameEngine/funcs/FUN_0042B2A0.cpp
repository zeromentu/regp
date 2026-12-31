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

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);

// FUNCTION: STUNTGP_D3D 0x0042b2a0
void __fastcall FUN_0042b2a0(float *param_1,float *param_2,int param_3,int param_4)



{

  float *pfVar1;

  float *pfVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float local_8;

  

  pfVar1 = *(float **)(param_3 + 0xc);

  fVar3 = *(float *)(PTR_DAT_004722d0 + 8) - *pfVar1;

  fVar5 = *(float *)(PTR_DAT_004722d0 + 0xc) - pfVar1[1];

  fVar4 = *(float *)(PTR_DAT_004722d0 + 0x10) - pfVar1[2];

  pfVar1 = (float *)(int)pfVar1[0x12];

  pfVar2 = *(float **)(param_4 + 8);

  fVar6 = (fVar3 * *pfVar1 + fVar5 * pfVar1[4] + fVar4 * pfVar1[8]) - *pfVar2;

  fVar7 = (fVar3 * pfVar1[1] + fVar5 * pfVar1[5] + fVar4 * pfVar1[9]) - pfVar2[1];

  fVar3 = (fVar3 * pfVar1[2] + fVar5 * pfVar1[6] + fVar4 * pfVar1[10]) - pfVar2[2];

  if (*(uint *)(param_3 + 0x24) < 2) {

    *param_1 = fVar6;

    param_1[1] = fVar7;

    param_1[2] = fVar3;

    param_1[3] = local_8;

  }

  else {

    fVar6 = fVar6 - *(float *)(param_4 + 0x10);

    pfVar1 = (float *)(int)pfVar2[0x11];

    fVar7 = fVar7 - *(float *)(param_4 + 0x14);

    fVar3 = fVar3 - *(float *)(param_4 + 0x18);

    *param_1 = fVar6 * *pfVar1 + fVar7 * pfVar1[4] + fVar3 * pfVar1[8] + *(float *)(param_4 + 0x10);

    param_1[1] = fVar6 * pfVar1[1] + fVar7 * pfVar1[5] + fVar3 * pfVar1[9] +

                 *(float *)(param_4 + 0x14);

    param_1[2] = fVar6 * pfVar1[2] + fVar7 * pfVar1[6] + fVar3 * pfVar1[10] +

                 *(float *)(param_4 + 0x18);

  }

  fVar3 = *param_1;

  fVar4 = param_1[1];

  fVar5 = param_1[2];

  fVar6 = param_1[3];

  FUN_0044ed40(0);

  *param_2 = fVar3;

  param_2[1] = fVar4;

  param_2[2] = fVar5;

  param_2[3] = fVar6;

  return;

}
