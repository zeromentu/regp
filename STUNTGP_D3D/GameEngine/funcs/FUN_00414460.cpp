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
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x00414460
void FUN_00414460(void)



{

  float *pfVar1;

  float *pfVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  int iVar10;

  undefined4 local_8;

  

  iVar10 = DAT_004d5bb8;

  fVar5 = *(float *)(DAT_004d5bb8 + 0x1ccc) + *(float *)(DAT_004d5bb8 + 0x1bac);

  fVar6 = *(float *)(DAT_004d5bb8 + 0x1cd0) + *(float *)(DAT_004d5bb8 + 0x1bb0);

  fVar7 = *(float *)(DAT_004d5bb8 + 0x1cd4) + *(float *)(DAT_004d5bb8 + 0x1bb4);

  fVar8 = -(*(float *)(DAT_004d5bb8 + 0x228) * *(float *)(DAT_004d5bb8 + 0x230));

  pfVar1 = (float *)(DAT_004d5bb8 + 0x1ce0);

  fVar3 = *(float *)(DAT_004d5bb8 + 0x1ce4);

  fVar9 = *(float *)(DAT_004d5bb8 + 0x238) * 0.5;

  pfVar2 = (float *)(DAT_004d5bb8 + 0x1cc0);

  fVar4 = *(float *)(DAT_004d5bb8 + 0x1cc4);

  *(float *)(DAT_004d5bb8 + 0x201c) =

       fVar9 * *(float *)(DAT_004d5bb8 + 0x1cbc) + fVar8 * *(float *)(DAT_004d5bb8 + 0x1cdc) + fVar5

  ;

  *(float *)(iVar10 + 0x2020) = fVar9 * *pfVar2 + fVar8 * *pfVar1 + fVar6;

  *(float *)(iVar10 + 0x2024) = fVar9 * fVar4 + fVar8 * fVar3 + fVar7;

  *(undefined4 *)(iVar10 + 0x2028) = local_8;

  fVar3 = -(*(float *)(iVar10 + 0x228) * *(float *)(iVar10 + 0x230));

  fVar4 = *(float *)(iVar10 + 0x238) * -0.5;

  *(float *)(iVar10 + 0x20b4) =

       fVar4 * *(float *)(iVar10 + 0x1cbc) + fVar3 * *(float *)(iVar10 + 0x1cdc) + fVar5;

  *(float *)(iVar10 + 0x20b8) =

       fVar4 * *(float *)(iVar10 + 0x1cc0) + fVar3 * *(float *)(iVar10 + 0x1ce0) + fVar6;

  *(float *)(iVar10 + 0x20bc) =

       fVar4 * *(float *)(iVar10 + 0x1cc4) + fVar3 * *(float *)(iVar10 + 0x1ce4) + fVar7;

  *(undefined4 *)(iVar10 + 0x20c0) = local_8;

  fVar3 = *(float *)(iVar10 + 0x224) * *(float *)(iVar10 + 0x230);

  fVar4 = *(float *)(iVar10 + 0x234) * 0.5;

  *(float *)(iVar10 + 0x214c) =

       fVar4 * *(float *)(iVar10 + 0x1cbc) + fVar3 * *(float *)(iVar10 + 0x1cdc) + fVar5;

  *(float *)(iVar10 + 0x2150) =

       fVar4 * *(float *)(iVar10 + 0x1cc0) + fVar3 * *(float *)(iVar10 + 0x1ce0) + fVar6;

  *(float *)(iVar10 + 0x2154) =

       fVar4 * *(float *)(iVar10 + 0x1cc4) + fVar3 * *(float *)(iVar10 + 0x1ce4) + fVar7;

  *(undefined4 *)(iVar10 + 0x2158) = local_8;

  fVar3 = *(float *)(iVar10 + 0x224) * *(float *)(iVar10 + 0x230);

  fVar4 = *(float *)(iVar10 + 0x234) * -0.5;

  *(float *)(iVar10 + 0x21e4) =

       fVar4 * *(float *)(iVar10 + 0x1cbc) + fVar3 * *(float *)(iVar10 + 0x1cdc) + fVar5;

  *(float *)(iVar10 + 0x21e8) =

       fVar4 * *(float *)(iVar10 + 0x1cc0) + fVar3 * *(float *)(iVar10 + 0x1ce0) + fVar6;

  *(float *)(iVar10 + 0x21ec) =

       fVar4 * *(float *)(iVar10 + 0x1cc4) + fVar3 * *(float *)(iVar10 + 0x1ce4) + fVar7;

  *(undefined4 *)(iVar10 + 0x21f0) = local_8;

  return;

}
