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
extern int DAT_00482688;
extern int DAT_0048268c;
extern int DAT_00482690;
extern int DAT_004d5bb8;
extern int _DAT_00499fb0;
extern int _DAT_0049a148;
extern int _DAT_0049a14c;
extern int _DAT_0049a150;

// Forward declarations for callees
int FUN_004143e0(int);
int FUN_00414420(int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00406700



void FUN_00406700(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  

  if (*(int *)(DAT_004d5bb8 + 0x1f10) != 0) {

    fVar1 = *(float *)(DAT_004d5bb8 + 0x1bac) - _DAT_0049a148;

    fVar4 = *(float *)(DAT_004d5bb8 + 0x1bb0) - _DAT_0049a14c;

    fVar5 = *(float *)(DAT_004d5bb8 + 0x1bb4) - _DAT_0049a150;

    fVar3 = DAT_00482688 * fVar1 + DAT_0048268c * fVar4 + DAT_00482690 * fVar5;

    fVar2 = *(float *)(DAT_004d5bb8 + 0x289c) * *(float *)(DAT_004d5bb8 + 0x2660) * 0.35;

    if (fVar2 < 1.0) {

      fVar2 = 1.0;

    }

    fVar2 = (((fVar1 + DAT_00482688 * fVar3) * *(float *)(DAT_004d5bb8 + 0x1cbc) +

             (DAT_0048268c * fVar3 + fVar4) * *(float *)(DAT_004d5bb8 + 0x1cc0) +

             (DAT_00482690 * fVar3 + fVar5) * *(float *)(DAT_004d5bb8 + 0x1cc4)) * 0.0005 * 2.25) /

            fVar2;

    if (*(float *)(DAT_004d5bb8 + 0x1cd0) < 0.0) {

      fVar2 = -fVar2;

    }

    if (*(int *)(DAT_004d5bb8 + 0x26a4) != 0) {

      fVar1 = (float)(300 - *(int *)(DAT_004d5bb8 + 0x26a4)) * 0.0033333334;

      _DAT_00499fb0 = fVar1 * fVar1 * _DAT_00499fb0;

    }

    fVar2 = _DAT_00499fb0 * fVar2;

    if (0.0 <= fVar2) {

      FUN_004143e0(fVar2);

      return;

    }

    FUN_00414420(-fVar2);

  }

  return;

}
