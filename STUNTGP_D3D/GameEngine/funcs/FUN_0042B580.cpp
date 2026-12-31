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
extern char * PTR_DAT_004722d0;
extern int DAT_0061297c;

// FUNCTION: STUNTGP_D3D 0x0042b580
uint __fastcall FUN_0042b580(float *param_1)



{

  float fVar1;

  uint uVar2;

  

  fVar1 = (((*param_1 - *(float *)(PTR_DAT_004722d0 + 8)) * *(float *)(PTR_DAT_004722d0 + 0x9c) +

           (param_1[1] - *(float *)(PTR_DAT_004722d0 + 0xc)) * *(float *)(PTR_DAT_004722d0 + 0xa0) +

           (param_1[2] - *(float *)(PTR_DAT_004722d0 + 0x10)) * *(float *)(PTR_DAT_004722d0 + 0xa4))

          * 3.2) / *(float *)(PTR_DAT_004722d0 + 0xb0);

  if (fVar1 <= 5000.0) {

    if (fVar1 <= 3000.0) {

      uVar2 = 0;

    }

    else {

      uVar2 = 1;

    }

  }

  else if (fVar1 <= 10000.0) {

    uVar2 = 2;

  }

  else {

    uVar2 = 3;

  }

  if (DAT_0061297c < 0x19) {

    uVar2 = uVar2 + 2;

  }

  else if (DAT_0061297c < 0x32) {

    uVar2 = uVar2 + 1;

  }

  if (3 < uVar2) {

    uVar2 = 3;

  }

  return uVar2;

}
