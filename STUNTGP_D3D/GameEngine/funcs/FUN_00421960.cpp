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
extern int DAT_004980c4;
extern int DAT_004980c8;
extern int DAT_004980cc;
extern int DAT_00498148;
extern int DAT_00498188;
extern int DAT_0049818c;
extern int DAT_00498190;
extern int DAT_00498194;
extern int DAT_00498198;
extern int DAT_0049819c;
extern int DAT_004981a0;
extern int DAT_004981a4;
extern int DAT_004981a8;
extern int DAT_004981ac;
extern int DAT_004981b0;
extern int DAT_004981b4;
extern int DAT_004981b8;
extern int DAT_004981bc;
extern int DAT_004981c0;
extern int DAT_004981c4;
extern int _DAT_00498128;
extern int _DAT_0049812c;
extern int _DAT_00498130;
extern int _DAT_00498154;

// Forward declarations for callees
undefined4 __fastcall FUN_0041ff30(float *param_1);
void __fastcall FUN_0044ed40(float *param_1);

#define SQRT(x) ((float)sqrt((double)(x)))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00421960



undefined4 __fastcall FUN_00421960(int param_1,int param_2)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  int iVar7;

  undefined4 local_20;

  undefined4 local_10;

  

  fVar4 = _DAT_00498154 + *(float *)(param_1 + 0x18c + param_2 * 0x4c);

  param_1 = param_1 + param_2 * 0x4c;

  fVar1 = *(float *)(param_1 + 0x164) - DAT_004980c4;

  fVar2 = *(float *)(param_1 + 0x168) - DAT_004980c8;

  fVar6 = *(float *)(param_1 + 0x16c) - DAT_004980cc;

  fVar5 = fVar1 * fVar1 + fVar2 * fVar2 + fVar6 * fVar6;

  if ((DAT_00498148 + fVar4) * (DAT_00498148 + fVar4) < fVar5) {

    return 0;

  }

  fVar1 = _DAT_00498128 * fVar1 + _DAT_0049812c * fVar2 + _DAT_00498130 * fVar6;

  fVar5 = fVar5 - fVar1 * fVar1;

  if (fVar4 * fVar4 < fVar5) {

    return 0;

  }

  fVar1 = fVar1 - SQRT(fVar4 * fVar4 - fVar5);

  fVar5 = DAT_004980c4 + _DAT_00498128 * fVar1;

  fVar6 = DAT_004980c8 + _DAT_0049812c * fVar1;

  fVar4 = DAT_004980cc + fVar1 * _DAT_00498130;

  iVar7 = FUN_0041ff30(0);

  if (iVar7 == 0) {

    return 0;

  }

  fVar1 = fVar5 - *(float *)(param_1 + 0x164);

  fVar2 = fVar6 - *(float *)(param_1 + 0x168);

  DAT_004981b4 = local_10;

  fVar3 = fVar4 - *(float *)(param_1 + 0x16c);

  DAT_004981a8 = fVar5;

  DAT_004981ac = fVar6;

  DAT_004981b0 = fVar4;

  FUN_0044ed40(0);

  DAT_00498198 = fVar1;

  DAT_0049819c = fVar2;

  DAT_004981a0 = fVar3;

  DAT_004981a4 = local_20;

  DAT_004981b8 = _DAT_00498154 * fVar1 + *(float *)(param_1 + 0x164);

  DAT_004981bc = _DAT_00498154 * fVar2 + *(float *)(param_1 + 0x168);

  DAT_00498188 = DAT_004981b8;

  DAT_00498194 = DAT_004981c4;

  DAT_004981c0 = _DAT_00498154 * fVar3 + *(float *)(param_1 + 0x16c);

  DAT_0049818c = DAT_004981bc;

  DAT_00498190 = DAT_004981c0;

  return 1;

}
