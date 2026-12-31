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
extern int DAT_00482670;
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x0040f130
void FUN_0040f130(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  float fVar10;

  int iVar11;

  

  iVar11 = DAT_004d5bb8;

  fVar1 = *(float *)(DAT_004d5bb8 + 0x1cc4);

  fVar2 = *(float *)(DAT_004d5bb8 + 0x1cb4);

  fVar3 = *(float *)(DAT_004d5bb8 + 0x1cc0);

  fVar4 = *(float *)(DAT_004d5bb8 + 0x1cb0);

  fVar5 = *(float *)(DAT_004d5bb8 + 0x1cbc);

  fVar6 = *(float *)(DAT_004d5bb8 + 0x1cac);

  fVar9 = DAT_00482670 * *(float *)(DAT_004d5bb8 + 0x2618);

  fVar7 = *(float *)(DAT_004d5bb8 + 0x228);

  fVar8 = ((*(float *)(DAT_004d5bb8 + 0x1cdc) * *(float *)(DAT_004d5bb8 + 0x1cac) +

           *(float *)(DAT_004d5bb8 + 0x1ce0) * *(float *)(DAT_004d5bb8 + 0x1cb0) +

           *(float *)(DAT_004d5bb8 + 0x1ce4) * *(float *)(DAT_004d5bb8 + 0x1cb4)) *

           *(float *)(DAT_004d5bb8 + 0x2618) * *(float *)(DAT_004d5bb8 + 0x261c)) /

          *(float *)(DAT_004d5bb8 + 0x230);

  fVar10 = *(float *)(DAT_004d5bb8 + 0x224) * 0.5 * fVar9 + fVar8;

  *(float *)(DAT_004d5bb8 + 0x1fec) = fVar10;

  *(float *)(iVar11 + 0x2084) = fVar10;

  fVar8 = fVar9 * fVar7 * 0.5 - fVar8;

  *(float *)(iVar11 + 0x211c) = fVar8;

  *(float *)(iVar11 + 0x21b4) = fVar8;

  fVar1 = (*(float *)(iVar11 + 0x2618) * *(float *)(iVar11 + 0x261c) *

          (fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2)) /

          ((*(float *)(iVar11 + 0x238) + *(float *)(iVar11 + 0x234)) * 0.5);

  *(float *)(iVar11 + 0x1fec) = *(float *)(iVar11 + 0x1fec) - fVar1;

  *(float *)(iVar11 + 0x211c) = *(float *)(iVar11 + 0x211c) - fVar1;

  *(float *)(iVar11 + 0x2084) = fVar1 + *(float *)(iVar11 + 0x2084);

  *(float *)(iVar11 + 0x21b4) = fVar1 + *(float *)(iVar11 + 0x21b4);

  return;

}
