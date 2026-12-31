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
extern int DAT_00571328;
extern int _DAT_0049a148;
extern int _DAT_0049a14c;
extern int _DAT_0049a150;

// Forward declarations for callees
undefined4 * __fastcall FUN_00407a70(undefined4 *param_1);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00407c10



void FUN_00407c10(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  int iVar5;

  int iVar6;

  

  iVar5 = DAT_004d5bb8;

  if (0 < *(int *)(DAT_004d5bb8 + 0x26a0)) {

    *(int *)(DAT_004d5bb8 + 0x26a0) = *(int *)(DAT_004d5bb8 + 0x26a0) + -1;

  }

  if (((*(int *)(iVar5 + 0x1fd8) == 0) && (ABS(*(float *)(iVar5 + 0x2668)) <= 100.0)) &&

     (41.666668 <= *(float *)(iVar5 + 0x1cf0))) {

    iVar6 =(int)( FUN_00407a70(0));

    iVar5 = DAT_004d5bb8;

    fVar1 = *(float *)(iVar6 + 0x1cf0) - *(float *)(DAT_004d5bb8 + 0x1cf0);

    if ((fVar1 <= 16.666666) && (-33.333332 <= fVar1)) {

      fVar1 = *(float *)(DAT_00571328 + 0x18) * 0.01;

      fVar1 = fVar1 * *(float *)(iVar6 + 0x23b0) - fVar1 * *(float *)(DAT_004d5bb8 + 0x23b0);

      if ((1000.0 < fVar1) && ((fVar1 < 10000.0 && (*(int *)(DAT_004d5bb8 + 0x26a0) < 0xf0)))) {

        *(int *)(DAT_004d5bb8 + 0x26a0) = *(int *)(DAT_004d5bb8 + 0x26a0) + 2;

      }

      fVar1 = *(float *)(iVar6 + 0x1bac) - _DAT_0049a148;

      fVar4 = *(float *)(iVar6 + 0x1bb0) - _DAT_0049a14c;

      fVar3 = *(float *)(iVar6 + 0x1bb4) - _DAT_0049a150;

      if (ABS(fVar1 * *(float *)(iVar5 + 0x24d0) +

              fVar4 * *(float *)(iVar5 + 0x24d4) + fVar3 * *(float *)(iVar5 + 0x24d8)) <= 500.0) {

        fVar2 = (float)*(int *)(iVar5 + 0x26a0) * 0.004166667;

        _DAT_0049a148 = _DAT_0049a148 + fVar1 * fVar2;

        _DAT_0049a14c = _DAT_0049a14c + fVar4 * fVar2;

        _DAT_0049a150 = _DAT_0049a150 + fVar3 * fVar2;

        return;

      }

    }

  }

  return;

}
