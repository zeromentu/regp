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
extern int _DAT_004d5b30;
extern int _DAT_004d5b34;
extern int _DAT_004d5b38;
extern int _DAT_004d5b40;
extern int _DAT_004d5b44;
extern int _DAT_004d5b48;
extern int _DAT_004d5b50;
extern int _DAT_004d5b54;
extern int _DAT_004d5b58;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00416420



void __fastcall FUN_00416420(int param_1,float *param_2,float *param_3)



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

  float fVar11;

  

  fVar7 = *param_2;

  fVar8 = param_2[1];

  fVar9 = param_2[2];

  fVar10 = _DAT_004d5b30 * fVar7 + _DAT_004d5b40 * fVar8 + _DAT_004d5b50 * fVar9;

  *param_3 = fVar10;

  fVar11 = _DAT_004d5b34 * fVar7 + _DAT_004d5b44 * fVar8 + _DAT_004d5b54 * fVar9;

  param_3[1] = fVar11;

  param_3[2] = _DAT_004d5b38 * fVar7 + _DAT_004d5b48 * fVar8 + _DAT_004d5b58 * fVar9;

  fVar10 = -fVar10;

  fVar7 = *(float *)(param_1 + 0x1cc0);

  fVar8 = *(float *)(param_1 + 0x1cc4);

  fVar9 = *(float *)(param_1 + 0x288c);

  fVar1 = *(float *)(param_1 + 0x1cd0);

  fVar2 = param_3[1];

  fVar3 = *(float *)(param_1 + 0x288c);

  fVar4 = *(float *)(param_1 + 0x1cd4);

  fVar5 = *(float *)(param_1 + 0x1ce0);

  fVar6 = *(float *)(param_1 + 0x1ce4);

  *param_3 = *(float *)(param_1 + 0x1bac) -

             (param_3[2] * *(float *)(param_1 + 0x1cdc) +

             fVar10 * *(float *)(param_1 + 0x1cbc) +

             ((70.0 - fVar11) - *(float *)(param_1 + 0x288c)) * *(float *)(param_1 + 0x1ccc));

  param_3[1] = *(float *)(param_1 + 0x1bb0) -

               (param_3[2] * fVar5 + fVar10 * fVar7 + ((70.0 - param_3[1]) - fVar9) * fVar1);

  param_3[2] = *(float *)(param_1 + 0x1bb4) -

               (fVar10 * fVar8 + ((70.0 - fVar2) - fVar3) * fVar4 + param_3[2] * fVar6);

  return;

}
