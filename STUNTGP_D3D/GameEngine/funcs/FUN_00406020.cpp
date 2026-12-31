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

// Forward declarations for callees
int FUN_004143e0(int);
int FUN_00414420(int);

// FUNCTION: STUNTGP_D3D 0x00406020
void __fastcall FUN_00406020(float *param_1,float param_2)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  

  fVar3 = *(float *)(DAT_004d5bb8 + 0x1bac) - *param_1;

  fVar1 = *(float *)(DAT_004d5bb8 + 0x1bb0) - param_1[1];

  fVar2 = *(float *)(DAT_004d5bb8 + 0x1bb4) - param_1[2];

  fVar5 = DAT_00482688 * fVar3 + DAT_0048268c * fVar1 + DAT_00482690 * fVar2;

  fVar4 = *(float *)(DAT_004d5bb8 + 0x289c) * 0.35;

  if (fVar4 < 1.0) {

    fVar4 = 1.0;

  }

  fVar4 = (((fVar3 + DAT_00482688 * fVar5) * *(float *)(DAT_004d5bb8 + 0x1cbc) +

           (DAT_0048268c * fVar5 + fVar1) * *(float *)(DAT_004d5bb8 + 0x1cc0) +

           (DAT_00482690 * fVar5 + fVar2) * *(float *)(DAT_004d5bb8 + 0x1cc4)) * 0.0005 * 2.25) /

          fVar4;

  if (*(float *)(DAT_004d5bb8 + 0x1cd0) < 0.0) {

    fVar4 = -fVar4;

  }

  fVar4 = fVar4 * param_2;

  if (0.0 <= fVar4) {

    FUN_004143e0(fVar4);

    return;

  }

  FUN_00414420(-fVar4);

  return;

}
