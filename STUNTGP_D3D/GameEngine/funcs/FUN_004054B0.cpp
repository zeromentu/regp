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
extern int DAT_0060f2b4;

// Forward declarations for callees
int FUN_004143e0(int);
int FUN_00414420(int);

// FUNCTION: STUNTGP_D3D 0x004054b0
void __fastcall FUN_004054b0(float *param_1,float param_2)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  

  if (DAT_0060f2b4 != 1) {

    if (*(int *)(DAT_004d5bb8 + 0x26a4) != 0) {

      fVar1 = (float)(300 - *(int *)(DAT_004d5bb8 + 0x26a4)) * 0.0033333334;

      param_2 = fVar1 * fVar1 * param_2;

    }

    fVar4 = *(float *)(DAT_004d5bb8 + 0x1bac) - *param_1;

    fVar1 = *(float *)(DAT_004d5bb8 + 0x1bb0) - param_1[1];

    fVar2 = *(float *)(DAT_004d5bb8 + 0x1bb4) - param_1[2];

    fVar5 = DAT_00482688 * fVar4 + DAT_0048268c * fVar1 + DAT_00482690 * fVar2;

    fVar3 = *(float *)(DAT_004d5bb8 + 0x289c) * *(float *)(DAT_004d5bb8 + 0x2660) * 0.35;

    if (fVar3 < 1.0) {

      fVar3 = 1.0;

    }

    fVar3 = (((fVar4 + DAT_00482688 * fVar5) * *(float *)(DAT_004d5bb8 + 0x1cbc) +

             (DAT_0048268c * fVar5 + fVar1) * *(float *)(DAT_004d5bb8 + 0x1cc0) +

             (DAT_00482690 * fVar5 + fVar2) * *(float *)(DAT_004d5bb8 + 0x1cc4)) * 0.0005 * 2.25) /

            fVar3;

    if (*(float *)(DAT_004d5bb8 + 0x1cd0) < 0.0) {

      fVar3 = -fVar3;

    }

    fVar3 = fVar3 * param_2;

    if (0.0 <= fVar3) {

      FUN_004143e0(fVar3);

      return;

    }

    FUN_00414420(-fVar3);

  }

  return;

}
