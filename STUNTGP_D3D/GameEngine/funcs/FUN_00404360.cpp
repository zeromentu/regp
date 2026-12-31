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
extern float _DAT_0060f010;
extern int DAT_004d5bb8;
extern int DAT_00612d10;
extern int DAT_00612d14;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00404360



void FUN_00404360(void)



{

  float fVar1;

  int iVar2;

  int iVar3;

  

  iVar2 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x2304) != 0) {

    iVar3 = *(int *)(DAT_004d5bb8 + 0x24ac) + 1;

    if (iVar3 < DAT_00612d10) {

      iVar3 = (&DAT_00612d14)[iVar3];

    }

    else {

      iVar3 = DAT_004d5bb8;

    }

    fVar1 = (*(float *)(DAT_004d5bb8 + 0x23b0) - *(float *)(iVar3 + 0x23b0)) * _DAT_0060f010 * 0.01;

    if ((((fVar1 <= 0.0) || (5000.0 <= fVar1)) ||

        (*(float *)(iVar3 + 0x1cf0) + 8.333333 <= *(float *)(DAT_004d5bb8 + 0x1cf0))) ||

       (*(float *)(DAT_004d5bb8 + 0x1cf0) <= 0.41666666)) {

      fVar1 = *(float *)(DAT_004d5bb8 + 0x22fc) - 5.0;

    }

    else {

      fVar1 = *(float *)(DAT_004d5bb8 + 0x22fc) + 10.0;

    }

    *(float *)(DAT_004d5bb8 + 0x22fc) = fVar1;

    if (*(float *)(iVar2 + 0x22fc) < 600.0) {

      *(undefined4 *)(iVar2 + 0x22fc) = 0x44160000;

      return;

    }

    if (2500.0 < *(float *)(iVar2 + 0x22fc)) {

      *(undefined4 *)(iVar2 + 0x22fc) = 0x451c4000;

    }

  }

  return;

}
