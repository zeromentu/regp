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

// FUNCTION: STUNTGP_D3D 0x0040eba0
void FUN_0040eba0(void)



{

  float fVar1;

  int iVar2;

  

  iVar2 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x1f10) == 0) {

    *(undefined4 *)(DAT_004d5bb8 + 0x2250) = 0;

    fVar1 = *(float *)(iVar2 + 0x1cfc);

    while (*(float *)(iVar2 + 0x464) * 0.5 < fVar1) {

      fVar1 = *(float *)(iVar2 + 0x1cfc) * 0.8;

      *(float *)(iVar2 + 0x1cfc) = fVar1;

    }

  }

  return;

}
