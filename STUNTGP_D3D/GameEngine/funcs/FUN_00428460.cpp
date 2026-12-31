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
void FUN_0046291a(void);
int FUN_00462ecf(int);

// FUNCTION: STUNTGP_D3D 0x00428460
void __fastcall FUN_00428460(int param_1,float *param_2,float param_3)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  int iVar7;

  uint uVar8;

  float *pfVar9;

  uint uVar10;

  float *pfVar11;

  int iVar12;

  float10 fVar13;

  float local_c;

  

  iVar7 = *(int *)(param_1 + 4);

  FUN_00462ecf((double)param_3);

  uVar8 = __ftol(0);

  if (*(uint *)(param_1 + 8) <= uVar8) {

    uVar8 = 0;

  }

  uVar10 = uVar8 + 1;

  if (*(uint *)(param_1 + 8) <= uVar10) {

    uVar10 = 0;

  }

  fVar13 = (long double)0;

  pfVar11 = (float *)(uVar10 * 0x10 + iVar7);

  iVar12 = uVar8 * 0x10;

  fVar1 = pfVar11[1];

  fVar2 = *(float *)(iVar7 + 4 + iVar12);

  pfVar9 = (float *)(iVar7 + iVar12);

  fVar3 = pfVar11[2];

  fVar4 = pfVar9[2];

  fVar5 = pfVar9[1];

  *param_2 = (float)(((float10)*pfVar11 - (float10)*(float *)(iVar7 + iVar12)) * fVar13) + *pfVar9;

  fVar6 = pfVar9[2];

  param_2[1] = (float)((float10)(fVar1 - fVar2) * fVar13) + fVar5;

  param_2[2] = (float)(fVar13 * (float10)(fVar3 - fVar4) + (float10)fVar6);

  param_2[3] = local_c;

  return;

}
