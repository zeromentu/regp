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
extern int DAT_004d5cb8;
extern int DAT_00570ac0;
extern int DAT_00570ac4;

// FUNCTION: STUNTGP_D3D 0x00419ee0
void FUN_00419ee0(void)



{

  float *pfVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  int iVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  int iVar10;

  undefined4 local_8;

  

  iVar10 = DAT_004d5bb8;

  iVar2 = ((int *)DAT_004d5cb8)[1];

  iVar3 = ((int *)DAT_004d5cb8)[2];

  iVar4 = ((int *)DAT_00570ac4)[1];

  iVar5 = ((int *)DAT_00570ac4)[2];

  fVar6 = *(float *)(DAT_00570ac0 + 8);

  fVar7 = *(float *)(DAT_00570ac0 + 8);

  pfVar1 = (float *)(DAT_004d5bb8 + 0x1c8c);

  fVar8 = ((float)*(float *)DAT_00570ac4 - (float)*(float *)DAT_004d5cb8) * *(float *)(DAT_00570ac0 + 8) +

          (float)*(float *)DAT_004d5cb8;

  *(float *)(DAT_004d5bb8 + 0x1c9c) = *pfVar1;

  *(undefined4 *)(iVar10 + 0x1ca0) = *(undefined4 *)(iVar10 + 0x1c90);

  fVar6 = fVar6 * ((float)iVar4 - (float)iVar2) + (float)iVar2;

  *(undefined4 *)(iVar10 + 0x1ca4) = *(undefined4 *)(iVar10 + 0x1c94);

  *(undefined4 *)(iVar10 + 0x1ca8) = *(undefined4 *)(iVar10 + 0x1c98);

  fVar7 = fVar7 * ((float)iVar5 - (float)iVar3) + (float)iVar3;

  *pfVar1 = fVar8 - *(float *)(iVar10 + 0x1bac);

  *(float *)(iVar10 + 0x1c90) = fVar6 - *(float *)(iVar10 + 0x1bb0);

  fVar9 = fVar7 - *(float *)(iVar10 + 0x1bb4);

  *(float *)(iVar10 + 0x1c94) = fVar9;

  *(float *)(iVar10 + 0x1cf0) =

       *(float *)(iVar10 + 0x1cdc) * *pfVar1 +

       *(float *)(iVar10 + 0x1ce0) * *(float *)(iVar10 + 0x1c90) +

       fVar9 * *(float *)(iVar10 + 0x1ce4);

  *(float *)(iVar10 + 0x1bbc) = fVar8;

  *(float *)(iVar10 + 0x1bc0) = fVar6;

  *(float *)(iVar10 + 0x1bc4) = fVar7;

  *(undefined4 *)(iVar10 + 0x1bc8) = local_8;

  *(float *)(iVar10 + 0x1bac) = fVar8;

  *(float *)(iVar10 + 0x1bb0) = fVar6;

  *(float *)(iVar10 + 0x1bb4) = fVar7;

  *(undefined4 *)(iVar10 + 0x1bb8) = local_8;

  return;

}
