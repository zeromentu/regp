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
extern int DAT_004980c4;
extern int DAT_004980c8;
extern int DAT_004980cc;
extern int DAT_004981cc;
extern int _DAT_00498154;

// Forward declarations for callees
void __fastcall FUN_0041f920(int param_1);

#define SQRT(x) ((float)sqrt((double)(x)))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041fde0



undefined4 __fastcall FUN_0041fde0(int param_1)



{

  float fVar1;

  float *pfVar2;

  int iVar3;

  

  if (param_1 + 0x7270 == DAT_004981cc) {

    return 0;

  }

  iVar3 = *(int *)(param_1 + 0x73ac);

  if (iVar3 != 0) {

    pfVar2 = (float *)(param_1 + 0x73d8);

    do {

      fVar1 = SQRT((pfVar2[-1] - DAT_004980c4) * (pfVar2[-1] - DAT_004980c4) +

                   (*pfVar2 - DAT_004980c8) * (*pfVar2 - DAT_004980c8) +

                   (pfVar2[1] - DAT_004980cc) * (pfVar2[1] - DAT_004980cc));

      if (fVar1 < (_DAT_00498154 + pfVar2[9]) - 1.0) {

        FUN_0041f920(fVar1);

      }

      pfVar2 = pfVar2 + 0x13;

      iVar3 = iVar3 + -1;

    } while (iVar3 != 0);

  }

  return 0;

}
