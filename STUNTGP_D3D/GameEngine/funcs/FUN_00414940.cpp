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

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00414940
void FUN_00414940(void)



{

  float fVar1;

  

  if ((DAT_00482688 * *(float *)(DAT_004d5bb8 + 0x1ccc) +

       DAT_0048268c * *(float *)(DAT_004d5bb8 + 0x1cd0) +

       DAT_00482690 * *(float *)(DAT_004d5bb8 + 0x1cd4) < 0.0) &&

     (0.05 <= ABS(*(float *)(DAT_004d5bb8 + 0x7214)))) {

    fVar1 = ABS(DAT_00482688 * *(float *)(DAT_004d5bb8 + 0x1cdc) +

                DAT_0048268c * *(float *)(DAT_004d5bb8 + 0x1ce0) +

                DAT_00482690 * *(float *)(DAT_004d5bb8 + 0x1ce4));

    if (*(float *)(DAT_004d5bb8 + 0x7214) < 0.0) {

      fVar1 = -fVar1;

    }

    *(float *)(DAT_004d5bb8 + 0x7214) = fVar1 * 6.0;

  }

  return;

}
