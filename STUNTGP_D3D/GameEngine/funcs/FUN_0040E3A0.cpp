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

// FUNCTION: STUNTGP_D3D 0x0040e3a0
void FUN_0040e3a0(float param_1)



{

  int iVar1;

  float fVar2;

  int iVar3;

  

  iVar3 = DAT_004d5bb8;

  if (((0.0 < param_1) && (*(float *)(DAT_004d5bb8 + 0x2254) != 0.0)) &&

     (*(int *)(DAT_004d5bb8 + 0x1fd8) == 0)) {

    param_1 = param_1 * *(float *)(DAT_004d5bb8 + 0x2258) + param_1;

  }

  iVar1 = *(int *)(DAT_004d5bb8 + 0xc70);

  param_1 = param_1 * 4.0;

  if (iVar1 != 0) {

    if (iVar1 == 1) {

      *(float *)(DAT_004d5bb8 + 0x2110) = param_1 + *(float *)(DAT_004d5bb8 + 0x2110);

      *(float *)(iVar3 + 0x21a8) = param_1 + *(float *)(iVar3 + 0x21a8);

      return;

    }

    if (iVar1 != 2) {

      return;

    }

    fVar2 = param_1 * *(float *)(DAT_004d5bb8 + 0xca8);

    *(float *)(DAT_004d5bb8 + 0x2110) = fVar2 + *(float *)(DAT_004d5bb8 + 0x2110);

    *(float *)(iVar3 + 0x21a8) = fVar2 + *(float *)(iVar3 + 0x21a8);

    param_1 = (1.0 - *(float *)(iVar3 + 0xca8)) * param_1;

  }

  *(float *)(iVar3 + 0x1fe0) = param_1 + *(float *)(iVar3 + 0x1fe0);

  *(float *)(iVar3 + 0x2078) = param_1 + *(float *)(iVar3 + 0x2078);

  return;

}
