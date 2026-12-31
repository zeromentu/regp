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
extern int _DAT_0060f300;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00407860



undefined4 FUN_00407860(void)



{

  if ((((*(float *)(DAT_004d5bb8 + 0x2574) * 0.3 < *(float *)(DAT_004d5bb8 + 0x2570)) &&

       (0.75 < *(float *)(DAT_004d5bb8 + 0x1cf8))) &&

      (3.3333333 < *(float *)(DAT_004d5bb8 + 0x1cf0))) &&

     (*(float *)(DAT_004d5bb8 + 0x1cfc) <

      *(float *)(DAT_004d5bb8 + 0x45c) * 0.4 *

      ((1.0 - *(float *)(DAT_004d5bb8 + 0x2660)) * _DAT_0060f300 + 1.0))) {

    return 1;

  }

  return 0;

}
