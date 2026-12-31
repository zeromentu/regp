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

// FUNCTION: STUNTGP_D3D 0x00421cc0
void __fastcall FUN_00421cc0(float *param_1,int param_2)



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

  float local_18;

  

  param_1[param_2 * 0x13 + 0x59] = param_1[param_2 * 0x13 + 0x55];

  param_1[param_2 * 0x13 + 0x5a] = param_1[param_2 * 0x13 + 0x56];

  param_1[param_2 * 0x13 + 0x5b] = param_1[param_2 * 0x13 + 0x57];

  param_1[param_2 * 0x13 + 0x5c] = param_1[param_2 * 0x13 + 0x58];

  fVar9 = param_1[param_2 * 0x13 + 0x51];

  fVar10 = param_1[param_2 * 0x13 + 0x52];

  fVar11 = param_1[param_2 * 0x13 + 0x53];

  fVar1 = param_1[0x1b];

  fVar2 = param_1[0x17];

  fVar3 = param_1[0x13];

  fVar4 = param_1[0x1c];

  fVar5 = param_1[0x18];

  fVar6 = param_1[0x14];

  fVar7 = param_1[1];

  fVar8 = param_1[2];

  param_1[param_2 * 0x13 + 0x55] =

       fVar9 * param_1[0x12] + fVar10 * param_1[0x16] + fVar11 * param_1[0x1a] + *param_1;

  param_1[param_2 * 0x13 + 0x56] = fVar9 * fVar3 + fVar10 * fVar2 + fVar11 * fVar1 + fVar7;

  param_1[param_2 * 0x13 + 0x57] = fVar9 * fVar6 + fVar10 * fVar5 + fVar11 * fVar4 + fVar8;

  param_1[param_2 * 0x13 + 0x58] = local_18;

  return;

}
