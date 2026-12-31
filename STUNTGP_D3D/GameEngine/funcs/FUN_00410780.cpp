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
extern int DAT_004d5b24;
extern int DAT_004d5bb8;

// Forward declarations for callees
int FUN_004241a0(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00410780
void FUN_00410780(void)



{

  float fVar1;

  

  fVar1 = (*(float *)(DAT_004d5bb8 + 0x211c) / *(float *)(DAT_004d5bb8 + 0x2120)) *

          *(float *)(DAT_004d5bb8 + 0x2194) * *(float *)(DAT_004d5bb8 + 0x2194) * 4000.0 +

          ABS(*(float *)(DAT_004d5bb8 + 0x1cbc) * *(float *)(DAT_004d5bb8 + 0x1cac) +

              *(float *)(DAT_004d5bb8 + 0x1cc0) * *(float *)(DAT_004d5bb8 + 0x1cb0) +

              *(float *)(DAT_004d5bb8 + 0x1cc4) * *(float *)(DAT_004d5bb8 + 0x1cb4)) * 6000.0;

  if (10000.0 < fVar1) {

    fVar1 = 10000.0;

  }

  *(float *)DAT_004d5b24 = fVar1;

  FUN_004241a0();

  return;

}
