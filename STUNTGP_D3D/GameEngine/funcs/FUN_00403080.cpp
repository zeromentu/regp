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
extern char * PTR_DAT_004722d0;

#define SQRT(x) ((float)sqrt((double)(x)))
#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00403080
void FUN_00403080(void)



{

  float fVar1;

  undefined *puVar2;

  

  puVar2 = PTR_DAT_004722d0;

  *(float *)(PTR_DAT_004722d0 + 0xc4) =

       *(float *)(PTR_DAT_004722d0 + 0xd8) + *(float *)(PTR_DAT_004722d0 + 0xc4);

  *(float *)(puVar2 + 200) = *(float *)(puVar2 + 0xdc) + *(float *)(puVar2 + 200);

  *(float *)(puVar2 + 0xcc) = *(float *)(puVar2 + 0xe0) + *(float *)(puVar2 + 0xcc);

  *(float *)(puVar2 + 0xc4) = *(float *)(puVar2 + 0xc4) * 0.95;

  *(float *)(puVar2 + 200) = *(float *)(puVar2 + 200) * 0.95;

  fVar1 = *(float *)(puVar2 + 0xcc) * 0.95;

  *(float *)(puVar2 + 0xcc) = fVar1;

  *(float *)(puVar2 + 0xd4) =

       SQRT(*(float *)(puVar2 + 0xc4) * *(float *)(puVar2 + 0xc4) +

            *(float *)(puVar2 + 200) * *(float *)(puVar2 + 200) + fVar1 * fVar1);

  if (ABS(*(float *)(puVar2 + 0xc4)) < 0.1) {

    *(undefined4 *)(puVar2 + 0xc4) = 0;

  }

  if (ABS(*(float *)(puVar2 + 200)) < 0.1) {

    *(undefined4 *)(puVar2 + 200) = 0;

  }

  if (ABS(*(float *)(puVar2 + 0xcc)) < 0.1) {

    *(undefined4 *)(puVar2 + 0xcc) = 0;

  }

  return;

}
