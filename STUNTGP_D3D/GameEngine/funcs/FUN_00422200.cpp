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

// FUNCTION: STUNTGP_D3D 0x00422200
void __fastcall FUN_00422200(int param_1)



{

  uint uVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float *pfVar5;

  uint uVar6;

  float local_18;

  float local_14;

  

  uVar1 = *(uint *)(param_1 + 0x13c);

  local_18 = 0.0;

  fVar2 = 0.0;

  fVar3 = 0.0;

  fVar4 = 0.0;

  local_14 = 0.0;

  if (uVar1 == 0) {

    fVar2 = 0.0;

  }

  else {

    pfVar5 = (float *)(param_1 + 0x148);

    uVar6 = uVar1;

    do {

      fVar2 = fVar2 + pfVar5[-1];

      fVar3 = fVar3 + *pfVar5;

      fVar4 = fVar4 + pfVar5[1];

      pfVar5 = pfVar5 + 0x13;

      uVar6 = uVar6 - 1;

    } while (uVar6 != 0);

    local_18 = fVar3;

    local_14 = fVar4;

  }

  uVar6 = 0;

  fVar3 = -1.0 / (float)uVar1;

  if (uVar1 != 0) {

    pfVar5 = (float *)(param_1 + 0x148);

    do {

      uVar6 = uVar6 + 1;

      pfVar5[-1] = fVar3 * fVar2 + pfVar5[-1];

      *pfVar5 = fVar3 * local_18 + *pfVar5;

      pfVar5[1] = fVar3 * local_14 + pfVar5[1];

      pfVar5 = pfVar5 + 0x13;

    } while (uVar6 < *(uint *)(param_1 + 0x13c));

  }

  *(float *)(param_1 + 0x140) = fVar3 * local_18;

  return;

}
