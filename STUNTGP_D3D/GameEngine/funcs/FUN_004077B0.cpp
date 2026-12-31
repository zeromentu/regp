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
extern int DAT_00499fb8;
extern int DAT_0049a160;
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x004077b0
undefined4 FUN_004077b0(void)



{

  if (((((float)(&DAT_00499fb8)[*(int *)(DAT_004d5bb8 + 0x2674) * 3] != 0.0) &&

       ((float)(&DAT_00499fb8)[*(int *)(DAT_004d5bb8 + 0x2674) * 3] *

        *(float *)(DAT_0049a160 + 0x18) * 0.01 -

        *(float *)(DAT_004d5bb8 + 0x2658) * *(float *)(DAT_0049a160 + 0x18) * 0.01 < 10000.0)) &&

      (*(float *)(DAT_004d5bb8 + 0x2574) * 0.5 < *(float *)(DAT_004d5bb8 + 0x2570))) &&

     ((0.5 < *(float *)(DAT_004d5bb8 + 0x1cf8) &&

      (*(float *)(DAT_004d5bb8 + 0x1cfc) < *(float *)(DAT_004d5bb8 + 0x45c) * 0.75)))) {

    return 1;

  }

  return 0;

}
