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
void FUN_0044f870(void);

#define NAN(x) ((float)0.0)

#define NAN ((float)0.0)

// FUNCTION: STUNTGP_D3D 0x00432af0
void __fastcall FUN_00432af0(int param_1,uint *param_2)



{

  float fVar1;

  float fVar2;

  uint uVar3;

  float *pfVar4;

  float *pfVar5;

  int iVar6;

  float local_64;

  float local_60;

  float local_54;

  float local_50;

  float local_34;

  float local_30;

  float local_8;

  

  uVar3 = *param_2;

  if ((uVar3 & 1) != 0) {

    FUN_0044f870();

  }

  if ((uVar3 & 0x20) == 0) {

    local_8 = -NAN;

  }

  else {

    local_8 = (float)param_2[0x12];

  }

  iVar6 = 4;

  pfVar4 = (float *)(param_1 + 4);

  pfVar5 = (float *)(param_2 + 0x14);

  while( true ) {

    fVar1 = pfVar5[-1];

    pfVar4[-1] = fVar1;

    fVar2 = *pfVar5;

    *pfVar4 = fVar2;

    if ((uVar3 & 1) != 0) {

      fVar1 = fVar1 - (float)param_2[0xe];

      fVar2 = fVar2 - (float)param_2[0xf];

      pfVar4[-1] = fVar2 * local_54 + fVar1 * local_64 + local_34 + (float)param_2[0xe];

      *pfVar4 = fVar2 * local_50 + fVar1 * local_60 + local_30 + (float)param_2[0xf];

    }

    if ((uVar3 & 8) != 0) {

      pfVar4[-1] = (pfVar4[-1] - (float)param_2[0xe]) * (float)param_2[0x10] + (float)param_2[0xe];

      *pfVar4 = (*pfVar4 - (float)param_2[0xf]) * (float)param_2[0x11] + (float)param_2[0xf];

    }

    fVar1 = (float)param_2[1];

    fVar2 = (float)param_2[3];

    pfVar4[4] = 0.0;

    pfVar4[1] = fVar2;

    pfVar4[2] = fVar2;

    pfVar4[-1] = fVar1 + pfVar4[-1];

    fVar1 = (float)param_2[2];

    pfVar4[3] = local_8;

    iVar6 = iVar6 + -1;

    *pfVar4 = fVar1 + *pfVar4;

    pfVar4[5] = pfVar5[1] * 0.0009765625;

    pfVar4[6] = pfVar5[2] * 0.0009765625;

    if (iVar6 == 0) break;

    pfVar4 = pfVar4 + 10;

    pfVar5 = pfVar5 + 4;

  }

  return;

}
