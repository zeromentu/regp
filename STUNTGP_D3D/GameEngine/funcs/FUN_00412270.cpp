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
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x00412270
void FUN_00412270(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  int iVar8;

  float local_8;

  

  if ((*(int *)(DAT_004d5bb8 + 0x71ec) == 0) && (*(int *)(DAT_004d5bb8 + 0x71f0) != 1)) {

    fVar1 = *(float *)(DAT_004d5bb8 + 0x1cf4);

    if (fVar1 <= 5.0) {

      if (fVar1 < -5.0) {

        fVar1 = -5.0;

      }

    }

    else {

      fVar1 = 5.0;

    }

    fVar2 = *(float *)(DAT_004d5bb8 + 0x1c8c);

    fVar3 = *(float *)(DAT_004d5bb8 + 0x1c90);

    fVar4 = *(float *)(DAT_004d5bb8 + 0x1c94);

    FUN_0044eda0(0, 0);

    iVar8 = DAT_004d5bb8;

    if (1.0 <= local_8) {

      fVar6 = DAT_00482688 * fVar4;

      fVar7 = DAT_00482690 * fVar2;

      fVar2 = DAT_0048268c * fVar2;

      fVar5 = DAT_00482688 * fVar3;

      local_8 = local_8 * 0.011999999;

      if (1.0 < local_8) {

        local_8 = 1.0;

      }

      fVar1 = local_8 * fVar1 * 0.2;

      *(float *)(DAT_004d5bb8 + 0x1c8c) =

           fVar1 * (DAT_00482690 * fVar3 - DAT_0048268c * fVar4) + *(float *)(DAT_004d5bb8 + 0x1c8c)

      ;

      *(float *)(iVar8 + 0x1c90) = fVar1 * (fVar6 - fVar7) + *(float *)(iVar8 + 0x1c90);

      *(float *)(iVar8 + 0x1c94) = fVar1 * (fVar2 - fVar5) + *(float *)(iVar8 + 0x1c94);

    }

  }

  return;

}
