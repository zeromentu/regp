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
extern char * PTR_DAT_004722d0;

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x004272a0
void __fastcall FUN_004272a0(float *param_1,float *param_2,float *param_3,float param_4)



{

  float fVar1;

  byte bVar2;

  byte bVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  int iVar8;

  

  switch((int)(param_4)) {

  case 0x1:

    param_4 = param_1[6] - *(float *)(PTR_DAT_004722d0 + 0x198);

    fVar1 = param_2[6] - *(float *)(PTR_DAT_004722d0 + 0x198);

    break;

  default:

    fVar1 = param_4;

    break;

  case 0x4:

    param_4 = param_1[6] + param_1[4] + 1.0;

    fVar1 = param_2[6] + param_2[4] + 1.0;

    break;

  case 0x8:

    param_4 = (param_1[4] - param_1[6]) - 1.0;

    fVar1 = (param_2[4] - param_2[6]) - 1.0;

    break;

  case 0x10:

    param_4 = param_1[6] + param_1[5] + 1.0;

    fVar1 = param_2[6] + param_2[5] + 1.0;

    break;

  case 0x20:

    param_4 = (param_1[5] - param_1[6]) - 1.0;

    fVar1 = (param_2[5] - param_2[6]) - 1.0;

  }

  if (1.0 < ABS(fVar1 - param_4)) {

    fVar1 = -(param_4 / (fVar1 - param_4));

  }

  else {

    fVar1 = 1.0;

  }

  fVar7 = (param_2[4] - param_1[4]) * fVar1 + param_1[4];

  param_3[4] = fVar7;

  fVar6 = (param_2[5] - param_1[5]) * fVar1 + param_1[5];

  param_3[5] = fVar6;

  fVar5 = (param_2[6] - param_1[6]) * fVar1 + param_1[6];

  param_3[6] = fVar5;

  fVar4 = (param_2[0xb] - param_1[0xb]) * fVar1 + param_1[0xb];

  param_3[0xb] = fVar4;

  *param_3 = (*param_2 - *param_1) * fVar1 + *param_1;

  param_3[1] = (param_2[1] - param_1[1]) * fVar1 + param_1[1];

  iVar8 = __ftol(0);

  bVar2 = *(byte *)((int)param_1 + 0xe);

  *(char *)((int)param_3 + 0xf) =

       (char)(((uint)*(byte *)((int)param_2 + 0xf) - (uint)*(byte *)((int)param_1 + 0xf)) * iVar8 >>

             8) + *(char *)((int)param_1 + 0xf);

  bVar3 = *(byte *)((int)param_1 + 0xd);

  *(char *)((int)param_3 + 0xe) =

       (char)(((uint)*(byte *)((int)param_2 + 0xe) - (uint)bVar2) * iVar8 >> 8) +

       *(char *)((int)param_1 + 0xe);

  bVar2 = *(byte *)(param_1 + 3);

  *(char *)((int)param_3 + 0xd) =

       (char)(((uint)*(byte *)((int)param_2 + 0xd) - (uint)bVar3) * iVar8 >> 8) +

       *(char *)((int)param_1 + 0xd);

  fVar1 = *(float *)(PTR_DAT_004722d0 + 0x198);

  *(byte *)(param_3 + 3) = (char)(((uint)*(byte *)(param_2 + 3) - (uint)bVar2) * iVar8 >> 8) + bVar2

  ;

  *(ushort *)(param_3 + 8) =

       (ushort)((uint)(fVar6 - fVar4) >> 0x1a) & 0x20 |

       (ushort)((uint)(-fVar6 - fVar4) >> 0x1b) & 0x10 | (ushort)((uint)(fVar7 - fVar4) >> 0x1c) & 8

       | (ushort)((uint)(-fVar7 - fVar4) >> 0x1d) & 4 | (ushort)((uint)(fVar1 - fVar5) >> 0x1f) | 2;

  return;

}
