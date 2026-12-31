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
extern int _DAT_004d5b30;
extern int _DAT_004d5b34;
extern int _DAT_004d5b38;
extern int _DAT_004d5b40;
extern int _DAT_004d5b44;
extern int _DAT_004d5b48;
extern int _DAT_004d5b50;
extern int _DAT_004d5b54;
extern int _DAT_004d5b58;

// Forward declarations for callees
void FUN_00413b60(void);
undefined4 __fastcall FUN_0041e410(float *param_1,float *param_2);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041e510



void __fastcall FUN_0041e510(int param_1,uint *param_2,uint *param_3,float *param_4,int param_5)



{

  float fVar1;

  float fVar2;

  float fVar3;

  uint uVar4;

  int iVar5;

  float fVar6;

  float fVar7;

  float *pfVar8;

  uint uVar9;

  float *pfVar10;

  float local_18;

  

  FUN_00413b60();

  fVar1 = *param_4;

  fVar2 = param_4[1];

  fVar3 = param_4[2];

  fVar7 = _DAT_004d5b38 * fVar1 + _DAT_004d5b48 * fVar2 + _DAT_004d5b58 * fVar3;

  fVar6 = -(_DAT_004d5b30 * fVar1 + _DAT_004d5b40 * fVar2 + _DAT_004d5b50 * fVar3);

  fVar1 = (70.0 - (_DAT_004d5b34 * fVar1 + _DAT_004d5b44 * fVar2 + _DAT_004d5b54 * fVar3)) -

          *(float *)(DAT_004d5bb8 + 0x288c);

  uVar4 = *(uint *)(param_5 + 4);

  fVar2 = *(float *)(DAT_004d5bb8 + 0x1bac) -

          (fVar7 * *(float *)(DAT_004d5bb8 + 0x1cdc) +

          fVar6 * *(float *)(DAT_004d5bb8 + 0x1cbc) + fVar1 * *(float *)(DAT_004d5bb8 + 0x1ccc));

  fVar3 = *(float *)(DAT_004d5bb8 + 0x1bb0) -

          (fVar7 * *(float *)(DAT_004d5bb8 + 0x1ce0) +

          fVar6 * *(float *)(DAT_004d5bb8 + 0x1cc0) + fVar1 * *(float *)(DAT_004d5bb8 + 0x1cd0));

  fVar1 = *(float *)(DAT_004d5bb8 + 0x1bb4) -

          (fVar6 * *(float *)(DAT_004d5bb8 + 0x1cc4) + fVar1 * *(float *)(DAT_004d5bb8 + 0x1cd4) +

          fVar7 * *(float *)(DAT_004d5bb8 + 0x1ce4));

  if (*param_3 < uVar4) {

    *param_3 = *param_3 + 1;

  }

  uVar9 = (*param_2 + 1) % uVar4;

  pfVar8 = (float *)(uVar4 * 0x10 + param_1);

  *pfVar8 = fVar2;

  pfVar8[1] = fVar3;

  *param_2 = uVar9;

  pfVar10 = (float *)(uVar9 * 0x10 + param_1);

  pfVar8[2] = fVar1;

  pfVar8[3] = local_18;

  *pfVar10 = fVar2;

  pfVar10[1] = fVar3;

  pfVar10[2] = fVar1;

  iVar5 = *(int *)(param_5 + 0x10);

  pfVar10[3] = local_18;

  if (iVar5 == 0) {

    FUN_0041e410(0, 0);

  }

  return;

}
