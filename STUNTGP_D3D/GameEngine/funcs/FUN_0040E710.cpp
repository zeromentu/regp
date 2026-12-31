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

// FUNCTION: STUNTGP_D3D 0x0040e710
float10 FUN_0040e710(float param_1)



{

  int iVar1;

  

  iVar1 = *(int *)(DAT_004d5bb8 + 0xc70);

  if (iVar1 == 0) {

    if (*(int *)(DAT_004d5bb8 + 0x20e8) + *(int *)(DAT_004d5bb8 + 0x2050) < 8) {

      return (float10)param_1 * (float10)0.25;

    }

  }

  else if (iVar1 == 1) {

    if (*(int *)(DAT_004d5bb8 + 0x2218) + *(int *)(DAT_004d5bb8 + 0x2180) < 8) {

      return (float10)param_1 * (float10)0.25;

    }

  }

  else if ((iVar1 == 2) &&

          (*(int *)(DAT_004d5bb8 + 0x2218) + *(int *)(DAT_004d5bb8 + 0x2180) +

           *(int *)(DAT_004d5bb8 + 0x20e8) + *(int *)(DAT_004d5bb8 + 0x2050) < 0x10)) {

    return (float10)param_1 * (float10)0.25;

  }

  return (float10)param_1;

}
