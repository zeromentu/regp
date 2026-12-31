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

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x004187c0
void FUN_004187c0(void)



{

  int iVar1;

  uint uVar2;

  float *pfVar3;

  

  iVar1 = DAT_004d5bb8;

  if ((ABS(*(float *)(DAT_004d5bb8 + 0x1cf0)) <= 1.6666666) &&

     (*(int *)(DAT_004d5bb8 + 0x1fd8) == 2)) {

    uVar2 = 0;

    pfVar3 = (float *)(DAT_004d5bb8 + 0x1fe4);

    while (ABS(*pfVar3) <= 16.666666) {

      uVar2 = uVar2 + 1;

      pfVar3 = pfVar3 + 0x26;

      if (3 < uVar2) {

        return;

      }

    }

    uVar2 = *(int *)(DAT_004d5bb8 + 0x7680) + 1;

    *(uint *)(DAT_004d5bb8 + 0x7680) = uVar2;

    if (0xef < uVar2) {

      *(undefined4 *)(iVar1 + 0x763c) = 1;

    }

  }

  return;

}
