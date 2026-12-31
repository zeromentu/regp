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
extern const float _DAT_00482678;
extern const float _DAT_0048267c;
extern const float _DAT_00482680;
extern int DAT_004d5bb8;

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0040fbb0



void FUN_0040fbb0(void)



{

  float *pfVar1;

  float fVar2;

  float fVar3;

  int iVar4;

  

  iVar4 = DAT_004d5bb8;

  if ((*(int *)(DAT_004d5bb8 + 0x1fd8) == 0) &&

     (fVar2 = _DAT_00482680 * *(float *)(DAT_004d5bb8 + 0x1cc4) +

              _DAT_0048267c * *(float *)(DAT_004d5bb8 + 0x1cc0) +

              _DAT_00482678 * *(float *)(DAT_004d5bb8 + 0x1cbc), 0.2079116 <= ABS(fVar2))) {

    if (*(float *)(DAT_004d5bb8 + 0x1cf0) < 1.0) {

      fVar2 = 0.0;

    }

    fVar3 = *(float *)(DAT_004d5bb8 + 0x2618) * *(float *)(DAT_004d5bb8 + 0x224) * fVar2 * 0.003125;

    pfVar1 = (float *)(DAT_004d5bb8 + 0x1cc0);

    fVar2 = *(float *)(DAT_004d5bb8 + 0x1cc4);

    *(float *)(DAT_004d5bb8 + 0x284c) =

         fVar3 * *(float *)(DAT_004d5bb8 + 0x1cbc) + *(float *)(DAT_004d5bb8 + 0x284c);

    *(float *)(iVar4 + 0x2850) = fVar3 * *pfVar1 + *(float *)(iVar4 + 0x2850);

    *(float *)(iVar4 + 0x2854) = fVar3 * fVar2 + *(float *)(iVar4 + 0x2854);

    return;

  }

  return;

}
