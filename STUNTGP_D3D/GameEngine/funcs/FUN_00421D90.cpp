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

// FUNCTION: STUNTGP_D3D 0x00421d90
void __fastcall FUN_00421d90(float *param_1,int param_2)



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

  float local_8;

  

  fVar9 = param_1[param_2 * 0x13 + 0x55] - *param_1;

  fVar11 = param_1[param_2 * 0x13 + 0x56] - param_1[1];

  fVar10 = param_1[param_2 * 0x13 + 0x57] - param_1[2];

  fVar1 = param_1[0x2b];

  fVar2 = param_1[0x27];

  fVar3 = param_1[0x23];

  fVar4 = param_1[0x2c];

  fVar5 = param_1[0x28];

  fVar6 = param_1[0x24];

  fVar7 = param_1[0xd];

  fVar8 = param_1[0xe];

  param_1[param_2 * 0x13 + 0x5d] =

       ((fVar9 * param_1[0x22] + fVar11 * param_1[0x26] + fVar10 * param_1[0x2a]) - fVar9) +

       param_1[0xc];

  param_1[param_2 * 0x13 + 0x5e] =

       ((fVar9 * fVar3 + fVar11 * fVar2 + fVar10 * fVar1) - fVar11) + fVar7;

  param_1[param_2 * 0x13 + 0x5f] =

       ((fVar9 * fVar6 + fVar11 * fVar5 + fVar10 * fVar4) - fVar10) + fVar8;

  param_1[param_2 * 0x13 + 0x60] = local_8;

  return;

}
