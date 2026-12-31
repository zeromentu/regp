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
extern int DAT_0060f2b0;

// Forward declarations for callees
void FUN_004115e0(float param_1);

// FUNCTION: STUNTGP_D3D 0x00411680
void FUN_00411680(void)



{

  if (DAT_0060f2b0 != 4) {

    if (*(float *)(DAT_004d5bb8 + 0x723c) < *(float *)(DAT_004d5bb8 + 0x1bb0)) {

      *(undefined4 *)(DAT_004d5bb8 + 0x723c) = *(undefined4 *)(DAT_004d5bb8 + 0x1bb0);

      return;

    }

    if ((*(int *)(DAT_004d5bb8 + 0x7240) == 0) &&

       (*(float *)(DAT_004d5bb8 + 0x1bb0) < *(float *)(DAT_004d5bb8 + 0x723c) - 2.0)) {

      FUN_004115e0(*(float *)(DAT_004d5bb8 + 0x723c) - *(float *)(DAT_004d5bb8 + 0x7238));

    }

  }

  return;

}
