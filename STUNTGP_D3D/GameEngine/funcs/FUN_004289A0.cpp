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

// FUNCTION: STUNTGP_D3D 0x004289a0
void __fastcall FUN_004289a0(int param_1,float *param_2,undefined4 param_3,uint *param_4)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  uint uVar7;

  int iVar8;

  uint uVar9;

  float *pfVar10;

  float10 fVar11;

  

  uVar7 = *(uint *)(param_1 + 8);

  uVar9 = __ftol(0);

  if ((int)uVar9 < 0) {

    uVar9 = uVar7 - -uVar9 % uVar7;

  }

  else {

    uVar9 = uVar9 % uVar7;

  }

  iVar8 = *(int *)(param_1 + 4);

  pfVar10 = (float *)(uVar9 * 0x10 + iVar8);

  *param_2 = *pfVar10;

  param_2[1] = pfVar10[1];

  param_2[2] = pfVar10[2];

  param_2[3] = pfVar10[3];

  pfVar10 = (float *)(((uVar9 + 1) % uVar7) * 0x10 + iVar8);

  fVar1 = *pfVar10;

  fVar2 = *param_2;

  fVar3 = pfVar10[1];

  fVar4 = param_2[1];

  fVar5 = pfVar10[2];

  fVar6 = param_2[2];

  fVar11 = (long double)0;

  *param_4 = uVar9;

  *param_2 = (float)((float10)(fVar1 - fVar2) * fVar11) + *param_2;

  param_2[1] = (float)((float10)(fVar3 - fVar4) * fVar11) + param_2[1];

  param_2[2] = (float)(fVar11 * (float10)(fVar5 - fVar6) + (float10)param_2[2]);

  return;

}
