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
extern int DAT_00498198;
extern int DAT_0049819c;
extern int DAT_004981a0;

// Forward declarations for callees
void __fastcall FUN_0040f760(float *param_1,int param_2,float param_3);
void __fastcall FUN_0044ed40(float *param_1);
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

#define SQRT(x) ((float)sqrt((double)(x)))

// FUNCTION: STUNTGP_D3D 0x004089b0
void __fastcall FUN_004089b0(int param_1,undefined4 param_2,float param_3,float param_4)



{

  int iVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  float fVar10;

  float fVar11;

  float fVar12;

  float fVar13;

  float fVar14;

  float fVar15;

  float fVar16;

  float fVar17;

  float fVar18;

  float fVar19;

  

  iVar1 = param_1 + (int)param_3 * 0x4c;

  fVar11 = *(float *)(iVar1 + 0x144);

  fVar12 = *(float *)(iVar1 + 0x148);

  fVar13 = *(float *)(iVar1 + 0x14c);

  fVar16 = (fVar11 * *(float *)(param_1 + 0x88) +

           fVar12 * *(float *)(param_1 + 0x98) + fVar13 * *(float *)(param_1 + 0xa8)) - fVar11;

  fVar14 = (fVar11 * *(float *)(param_1 + 0x8c) +

           fVar12 * *(float *)(param_1 + 0x9c) + fVar13 * *(float *)(param_1 + 0xac)) - fVar12;

  fVar15 = (fVar11 * *(float *)(param_1 + 0x90) +

           fVar12 * *(float *)(param_1 + 0xa0) + fVar13 * *(float *)(param_1 + 0xb0)) - fVar13;

  param_3 = DAT_00498198 * fVar16 + DAT_0049819c * fVar14 + DAT_004981a0 * fVar15;

  fVar17 = DAT_00498198 * param_3;

  fVar18 = DAT_0049819c * param_3;

  fVar19 = DAT_004981a0 * param_3;

  FUN_0044eda0(0, 0);

  if (param_4 * 0.2 < param_3) {

    param_3 = param_4 * 0.1;

  }

  param_3 = param_3 / SQRT(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13);

  fVar11 = *(float *)(iVar1 + 0x14c);

  fVar12 = *(float *)(param_1 + 0x120);

  fVar13 = *(float *)(param_1 + 0x124);

  fVar2 = *(float *)(iVar1 + 0x148);

  fVar3 = *(float *)(iVar1 + 0x144);

  fVar4 = *(float *)(param_1 + 0x124);

  fVar5 = *(float *)(iVar1 + 0x14c);

  fVar6 = *(float *)(param_1 + 0x11c);

  fVar7 = *(float *)(iVar1 + 0x148);

  fVar8 = *(float *)(param_1 + 0x11c);

  fVar9 = *(float *)(iVar1 + 0x144);

  fVar10 = *(float *)(param_1 + 0x120);

  FUN_0044ed40(0);

  if ((fVar16 - fVar17) * (fVar11 * fVar12 - fVar13 * fVar2) +

      (fVar14 - fVar18) * (fVar3 * fVar4 - fVar5 * fVar6) +

      (fVar15 - fVar19) * (fVar7 * fVar8 - fVar9 * fVar10) < 0.0) {

    param_3 = -param_3;

  }

  FUN_0040f760((float *)(int)(param_3),param_2, 0);

  return;

}
