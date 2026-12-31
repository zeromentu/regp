#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#include <math.h>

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

// Forward declarations for callees
void FUN_00402ab0(undefined4 param_1);

#define SQRT(x) ((float)sqrt((double)(x)))

// FUNCTION: STUNTGP_D3D 0x004038c0
void __fastcall FUN_004038c0(int param_1)



{

  float *pfVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  

  if (1.0 <= *(float *)(PTR_DAT_004722d0 + 0x19c)) {

    pfVar1 = *(float **)(PTR_DAT_004722d0 + 0x1cc);

    fVar2 = pfVar1[0xd];

    if (fVar2 != 0.0) {

      if (fVar2 == 1.4013e-45) {

        fVar4 = *pfVar1 - *(float *)(param_1 + 0x1bac);

        fVar3 = pfVar1[1] - *(float *)(param_1 + 0x1bb0);

        fVar2 = pfVar1[2] - *(float *)(param_1 + 0x1bb4);

        fVar2 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) * 2.5e-05 * 10.0;

      }

      else {

        if (fVar2 != 2.8026e-45) {

          return;

        }

        fVar2 = *pfVar1 - *(float *)(param_1 + 0x1bac);

        fVar4 = pfVar1[1] - *(float *)(param_1 + 0x1bb0);

        fVar3 = pfVar1[2] - *(float *)(param_1 + 0x1bb4);

        fVar2 = SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) * 2.5e-05 * 2.75;

      }

      if (1.0 < fVar2) {

        fVar2 = 1.0;

      }

      FUN_00402ab0(fVar2 * pfVar1[0xc]);

      return;

    }

    FUN_00402ab0(pfVar1[0xc]);

  }

  return;

}
