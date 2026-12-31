#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// FUNCTION: STUNTGP_D3D 0x00408640
void __fastcall FUN_00408640(int param_1,float *param_2)



{

  float fVar1;

  float *pfVar2;

  uint uVar3;

  

  *(float *)(param_1 + 0x1bbc) = *param_2;

  *(float *)(param_1 + 0x1bc0) = param_2[1];

  *(float *)(param_1 + 0x1bc4) = param_2[2];

  *(float *)(param_1 + 0x1bc8) = param_2[3];

  *(float *)(param_1 + 0x1bac) = *param_2;

  *(float *)(param_1 + 0x1bb0) = param_2[1];

  *(float *)(param_1 + 0x1bb4) = param_2[2];

  *(float *)(param_1 + 0x1bb8) = param_2[3];

  *(float *)(param_1 + 0x7280) = *param_2;

  *(float *)(param_1 + 0x7284) = param_2[1];

  *(float *)(param_1 + 0x7288) = param_2[2];

  *(float *)(param_1 + 0x728c) = param_2[3];

  *(float *)(param_1 + 0x7270) = *param_2;

  *(float *)(param_1 + 0x7274) = param_2[1];

  fVar1 = param_2[3];

  *(float *)(param_1 + 0x7278) = param_2[2];

  *(float *)(param_1 + 0x727c) = fVar1;

  uVar3 = 0;

  if (*(int *)(param_1 + 0x73ac) != 0) {

    pfVar2 = (float *)(param_1 + 0x73b8);

    do {

      uVar3 = uVar3 + 1;

      pfVar2[3] = pfVar2[-1] + *(float *)(param_1 + 0x7270);

      pfVar2[4] = *pfVar2 + *(float *)(param_1 + 0x7274);

      pfVar2[5] = pfVar2[1] + *(float *)(param_1 + 0x7278);

      pfVar2[7] = pfVar2[3];

      pfVar2[8] = pfVar2[4];

      pfVar2[9] = pfVar2[5];

      pfVar2[10] = pfVar2[6];

      pfVar2 = pfVar2 + 0x13;

    } while (uVar3 < *(uint *)(param_1 + 0x73ac));

  }

  return;

}
