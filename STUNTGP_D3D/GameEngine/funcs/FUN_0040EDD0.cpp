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

// FUNCTION: STUNTGP_D3D 0x0040edd0
void FUN_0040edd0(void)



{

  float fVar1;

  int iVar2;

  

  iVar2 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x1fd8) == 0) {

    fVar1 = *(float *)(DAT_004d5bb8 + 0x1cf0) * 0.6;

    fVar1 = fVar1 * fVar1 * *(float *)(DAT_004d5bb8 + 0x1fd0) * *(float *)(DAT_004d5bb8 + 0xcb4) *

            *(float *)(DAT_004d5bb8 + 0xcb0) * -0.615;

    *(float *)(DAT_004d5bb8 + 0x1f24) = fVar1;

    fVar1 = fVar1 / (*(float *)(iVar2 + 0x2618) * 4.0);

    *(float *)(iVar2 + 0x1c8c) = fVar1 * *(float *)(iVar2 + 0x1ccc) + *(float *)(iVar2 + 0x1c8c);

    *(float *)(iVar2 + 0x1c90) = fVar1 * *(float *)(iVar2 + 0x1cd0) + *(float *)(iVar2 + 0x1c90);

    *(float *)(iVar2 + 0x1c94) = fVar1 * *(float *)(iVar2 + 0x1cd4) + *(float *)(iVar2 + 0x1c94);

  }

  return;

}
