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

// FUNCTION: STUNTGP_D3D 0x0041d2c0
void FUN_0041d2c0(void)



{

  int *piVar1;

  int iVar2;

  

  iVar2 = 6;

  piVar1 = (int *)(DAT_004d5bb8 + 0x25c4);

  do {

    if ((piVar1[6] == 0) && (*piVar1 != 0)) {

      piVar1[0xc] = piVar1[0xc] + 1;

    }

    piVar1[6] = *piVar1;

    if (*piVar1 != 0) {

      *piVar1 = *piVar1 + -1;

    }

    piVar1 = piVar1 + 1;

    iVar2 = iVar2 + -1;

  } while (iVar2 != 0);

  return;

}
