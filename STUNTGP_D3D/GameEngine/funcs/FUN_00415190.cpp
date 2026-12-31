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

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00415190



void __fastcall FUN_00415190(undefined4 param_1,float *param_2,float *param_3)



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

  int iVar10;

  

  iVar10 = DAT_004d5bb8;

  fVar9 = _DAT_004d5b38 * *param_2 + param_2[2] * _DAT_004d5b58 + param_2[1] * _DAT_004d5b48;

  fVar7 = -(_DAT_004d5b30 * *param_2 + param_2[2] * _DAT_004d5b50 + param_2[1] * _DAT_004d5b40);

  fVar1 = *(float *)(DAT_004d5bb8 + 0x1cc0);

  fVar2 = *(float *)(DAT_004d5bb8 + 0x1cc4);

  fVar8 = (70.0 - (_DAT_004d5b34 * *param_2 +

                  param_2[2] * _DAT_004d5b54 + param_2[1] * _DAT_004d5b44)) -

          *(float *)(DAT_004d5bb8 + 0x288c);

  fVar3 = *(float *)(DAT_004d5bb8 + 0x1cd0);

  fVar4 = *(float *)(DAT_004d5bb8 + 0x1cd4);

  fVar5 = *(float *)(DAT_004d5bb8 + 0x1ce0);

  fVar6 = *(float *)(DAT_004d5bb8 + 0x1ce4);

  *param_3 = *(float *)(DAT_004d5bb8 + 0x1bac) -

             (fVar9 * *(float *)(DAT_004d5bb8 + 0x1cdc) +

             fVar8 * *(float *)(DAT_004d5bb8 + 0x1ccc) + fVar7 * *(float *)(DAT_004d5bb8 + 0x1cbc));

  param_3[1] = *(float *)(iVar10 + 0x1bb0) - (fVar9 * fVar5 + fVar8 * fVar3 + fVar7 * fVar1);

  param_3[2] = *(float *)(iVar10 + 0x1bb4) - (fVar8 * fVar4 + fVar7 * fVar2 + fVar9 * fVar6);

  return;

}
