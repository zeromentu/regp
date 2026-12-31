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

// Extern globals used by this function
extern int DAT_004d5bb8;

// Forward declarations for callees
int FUN_0040f5b0(int, int, int, int, int, int);

#define SQRT(x) ((float)sqrt((double)(x)))
#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x0040f5b0
void __fastcall

FUN_0040f5b0(float *param_1,float *param_2,float param_3,float param_4,float param_5,int param_6)



{

  float *pfVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  int iVar6;

  uint uVar7;

  float10 extraout_ST0;

  float10 fVar8;

  float10 fVar9;

  

  iVar6 = DAT_004d5bb8;

  fVar2 = *(float *)(DAT_004d5bb8 + 0x2618);

  pfVar1 = (float *)(DAT_004d5bb8 + 0x2064 + param_6 * 0x98);

  fVar3 = *pfVar1;

  param_4 = param_4 * *pfVar1;

  fVar4 = *param_1;

  fVar5 = SQRT(fVar4 * fVar4 + *param_2 * *param_2 * 0.64000005);

  uVar7 = __ftol(0);

  if (0x7f < uVar7) {

    uVar7 = 0x7f;

  }

  fVar8 = (float10)(param_5 / (fVar2 * 0.25)) * (float10)*(float *)(iVar6 + 0x20 + uVar7 * 4);

  fVar9 = fVar8 * (float10)(param_3 * fVar3);

  if (ABS(fVar9) < (float10)0.01) {

    fVar9 = (float10)0.01;

  }

  *(float *)(iVar6 + param_6 * 0x98 + 0x2010) = (float)ABS((float10)fVar5 / fVar9);

  if ((float10)fVar5 <= fVar9) {

    *param_1 = 0.0;

    *param_2 = (float)extraout_ST0;

    return;

  }

  fVar9 = ABS((float10)fVar4);

  if (fVar8 <= ABS((float10)fVar4)) {

    fVar9 = fVar8;

  }

  fVar9 = fVar9 * (float10)param_4;

  if (fVar4 < 0.0) {

    fVar9 = fVar9 + (float10)fVar4;

  }

  else {

    fVar9 = (float10)fVar4 - fVar9;

  }

  if ((float10)0.0 < extraout_ST0) {

    fVar8 = fVar8 * (float10)3.0;

  }

  if (ABS(extraout_ST0) < fVar8) {

    fVar8 = ABS(extraout_ST0);

  }

  param_5 = (float)fVar8;

  param_5 = param_5 * param_4;

  if (extraout_ST0 < (float10)0.0) {

    *param_1 = (float)fVar9;

    *param_2 = -param_5;

    return;

  }

  *param_1 = (float)fVar9;

  *param_2 = param_5;

  return;

}
