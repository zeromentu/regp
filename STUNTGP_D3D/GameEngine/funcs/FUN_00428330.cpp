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

// FUNCTION: STUNTGP_D3D 0x00428330
void __fastcall FUN_00428330(float *param_1,float param_2,float param_3,float param_4)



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

  

  fVar1 = param_3 * param_3;

  fVar2 = fVar1 * param_3;

  fVar3 = param_2 * param_2;

  fVar8 = fVar3 * param_2;

  fVar9 = (fVar1 + param_3) * 4.0;

  fVar6 = fVar2 + 1.0 + fVar2 + 1.0 + fVar9 + param_4;

  if (fVar6 != 0.0) {

    fVar6 = 1.0 / fVar6;

  }

  fVar4 = fVar8 + fVar8;

  param_1[0xc] = fVar4 * fVar6;

  fVar7 = param_2 * param_3 * 6.0;

  fVar5 = (fVar1 + param_3 + param_4) * fVar8;

  param_1[8] = (((param_4 * 3.0 + fVar1 * 6.0) * fVar3 - (fVar5 + fVar5 + fVar4)) + fVar7 + 2.0) *

               fVar6;

  fVar5 = fVar2 * param_2 * 6.0;

  fVar8 = (fVar1 + fVar2 + param_3 + param_4) * fVar8;

  param_1[4] = (((((((fVar8 + fVar8) - fVar3 * param_4 * 3.0) - fVar3 * fVar2 * 6.0) -

                  fVar3 * fVar1 * 6.0) + fVar5) - fVar7) + fVar9 + param_4) * fVar6;

  *param_1 = (fVar2 + fVar2 + ((fVar3 * 6.0 - fVar4) * fVar2 - fVar5)) * fVar6;

  return;

}
