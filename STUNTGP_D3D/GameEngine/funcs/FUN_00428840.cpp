#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#include <math.h>

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

#define SQRT(x) ((float)sqrt((double)(x)))

// FUNCTION: STUNTGP_D3D 0x00428840
float10 __fastcall FUN_00428840(int param_1)



{

  float *pfVar1;

  float *pfVar2;

  float fVar3;

  float *pfVar4;

  float fVar5;

  int iVar6;

  float fVar7;

  float10 fVar8;

  float10 fVar9;

  float10 fVar10;

  float10 fVar11;

  

  pfVar4 = *(float **)(param_1 + 4);

  iVar6 = *(int *)(param_1 + 8);

  fVar8 = (float10)0.0;

  if (iVar6 != 0) {

    fVar3 = *pfVar4;

    fVar5 = pfVar4[1];

    fVar7 = pfVar4[2];

    do {

      pfVar1 = pfVar4 + 1;

      iVar6 = iVar6 + -1;

      fVar9 = (float10)*pfVar4 - (float10)fVar3;

      pfVar2 = pfVar4 + 2;

      fVar10 = (float10)*pfVar1 - (float10)fVar5;

      fVar11 = (float10)*pfVar2 - (float10)fVar7;

      fVar8 = SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11) + fVar8;

      fVar3 = *pfVar4;

      pfVar4 = pfVar4 + 4;

      fVar5 = *pfVar1;

      fVar7 = *pfVar2;

    } while (iVar6 != 0);

  }

  return fVar8;

}
