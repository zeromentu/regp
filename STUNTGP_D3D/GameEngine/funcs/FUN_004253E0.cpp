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
extern int _DAT_00576c14;
extern int _DAT_00576c18;
extern int _DAT_00576c1c;
extern int _DAT_00576c20;

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004253e0



void __fastcall FUN_004253e0(float *param_1,float *param_2,float *param_3,float param_4)



{

  byte bVar1;

  byte bVar2;

  bool bVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  int iVar7;

  

  switch((int)(param_4)) {

  case 0x1:

    param_4 = *param_1 - _DAT_00576c14;

    fVar4 = *param_2 - _DAT_00576c14;

    break;

  case 0x2:

    param_4 = *param_1 - _DAT_00576c18;

    fVar4 = *param_2 - _DAT_00576c18;

    break;

  default:

    fVar4 = param_4;

    break;

  case 0x4:

    param_4 = param_1[1] - _DAT_00576c1c;

    fVar4 = param_2[1] - _DAT_00576c1c;

    break;

  case 0x8:

    param_4 = param_1[1] - _DAT_00576c20;

    fVar4 = param_2[1] - _DAT_00576c20;

  }

  if (1.0 < ABS(fVar4 - param_4)) {

    fVar4 = -(param_4 / (fVar4 - param_4));

  }

  else {

    fVar4 = 1.0;

  }

  fVar6 = (*param_2 - *param_1) * fVar4 + *param_1;

  *param_3 = fVar6;

  fVar5 = (param_2[1] - param_1[1]) * fVar4 + param_1[1];

  param_3[1] = fVar5;

  param_3[2] = (param_2[2] - param_1[2]) * fVar4 + param_1[2];

  param_3[4] = (param_2[4] - param_1[4]) * fVar4 + param_1[4];

  param_3[5] = (param_2[5] - param_1[5]) * fVar4 + param_1[5];

  iVar7 = __ftol(0);

  bVar3 = _DAT_00576c14 <= fVar6;

  bVar1 = *(byte *)((int)param_1 + 0x1a);

  *(char *)((int)param_3 + 0x1b) =

       (char)(((uint)*(byte *)((int)param_2 + 0x1b) - (uint)*(byte *)((int)param_1 + 0x1b)) * iVar7

             >> 8) + *(char *)((int)param_1 + 0x1b);

  bVar2 = *(byte *)((int)param_1 + 0x19);

  *(char *)((int)param_3 + 0x1a) =

       (char)(((uint)*(byte *)((int)param_2 + 0x1a) - (uint)bVar1) * iVar7 >> 8) +

       *(char *)((int)param_1 + 0x1a);

  bVar1 = *(byte *)(param_1 + 6);

  *(char *)((int)param_3 + 0x19) =

       (char)(((uint)*(byte *)((int)param_2 + 0x19) - (uint)bVar2) * iVar7 >> 8) +

       *(char *)((int)param_1 + 0x19);

  bVar2 = *(byte *)(param_2 + 6);

  param_3[7] = 2.10195e-44;

  *(byte *)(param_3 + 6) = (char)(((uint)bVar2 - (uint)bVar1) * iVar7 >> 8) + bVar1;

  if (bVar3) {

    if (_DAT_00576c18 < fVar6) {

      param_3[7] = 1.82169e-44;

    }

  }

  else {

    param_3[7] = 1.96182e-44;

  }

  if (fVar5 < _DAT_00576c1c) {

    param_3[7] = (float)((uint)param_3[7] & 0xfffffffb);

    return;

  }

  if (_DAT_00576c20 < fVar5) {

    param_3[7] = (float)((uint)param_3[7] & 0xfffffff7);

  }

  return;

}
