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

// FUNCTION: STUNTGP_D3D 0x00406270
void FUN_00406270(void)



{

  float fVar1;

  float *pfVar2;

  int iVar3;

  

  if (*(int *)(DAT_004d5bb8 + 0x1fd8) != 0) {

    fVar1 = *(float *)(DAT_004d5bb8 + 0x1cf0);

    iVar3 = 4;

    pfVar2 = (float *)(DAT_004d5bb8 + 0x1fe4);

    do {

      iVar3 = iVar3 + -1;

      *pfVar2 = (fVar1 - *pfVar2) * 0.5 + *pfVar2;

      pfVar2 = pfVar2 + 0x26;

    } while (iVar3 != 0);

  }

  return;

}
