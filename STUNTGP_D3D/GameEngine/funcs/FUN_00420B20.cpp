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
extern int DAT_00624480;

// Forward declarations for callees
void __fastcall FUN_0044ed40(float *param_1);

// FUNCTION: STUNTGP_D3D 0x00420b20
void __fastcall FUN_00420b20(float *param_1,ushort *param_2)



{

  int iVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  int iVar8;

  float *pfVar9;

  int iVar10;

  float local_18;

  float local_14;

  float local_10;

  float local_c;

  

  iVar1 = *(int *)(DAT_00624480 + 8);

  iVar10 = (uint)param_2[1] * 0x10;

  fVar2 = *(float *)(iVar10 + iVar1) - *(float *)((uint)*param_2 * 0x10 + iVar1);

  pfVar9 = (float *)(iVar10 + iVar1);

  iVar8 = (uint)*param_2 * 0x10 + iVar1;

  fVar6 = *(float *)(iVar10 + 4 + iVar1) - *(float *)(iVar8 + 4);

  fVar7 = pfVar9[2] - *(float *)(iVar8 + 8);

  iVar8 = (uint)param_2[2] * 0x10;

  fVar3 = *(float *)(iVar8 + iVar1) - *pfVar9;

  fVar4 = *(float *)(iVar8 + 4 + iVar1) - pfVar9[1];

  fVar5 = *(float *)(iVar8 + 8 + iVar1) - pfVar9[2];

  local_18 = fVar5 * fVar6 - fVar4 * fVar7;

  local_14 = fVar3 * fVar7 - fVar5 * fVar2;

  local_10 = fVar4 * fVar2 - fVar3 * fVar6;

  if (local_18 * local_18 + local_14 * local_14 + local_10 * local_10 < 0.0001) {

    iVar1 = *(int *)(DAT_00624480 + 8);

    pfVar9 = (float *)((uint)param_2[3] * 0x10 + iVar1);

    fVar5 = *pfVar9 - *(float *)(iVar8 + iVar1);

    fVar3 = pfVar9[1] - *(float *)(iVar8 + 4 + iVar1);

    fVar4 = pfVar9[2] - *(float *)(iVar8 + 8 + iVar1);

    local_18 = fVar4 * fVar6 - fVar3 * fVar7;

    local_14 = fVar5 * fVar7 - fVar4 * fVar2;

    local_10 = fVar3 * fVar2 - fVar5 * fVar6;

  }

  FUN_0044ed40(0);

  *param_1 = local_18;

  param_1[1] = local_14;

  param_1[2] = local_10;

  param_1[3] = local_c;

  return;

}
