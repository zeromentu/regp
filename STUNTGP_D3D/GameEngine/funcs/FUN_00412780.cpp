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
extern int DAT_0049c494;
extern int DAT_0060eff0;
extern int DAT_0060f2b4;

// FUNCTION: STUNTGP_D3D 0x00412780
void FUN_00412780(void)



{

  int *piVar1;

  int iVar2;

  

  if ((DAT_0060f2b4 == 1) && (DAT_0060eff0 != 3)) {

    piVar1 = &DAT_0049c494;

    iVar2 = 6;

    do {

      if (piVar1[-0x1bd] == 1) {

        *piVar1 = *piVar1 + 6;

        piVar1[-0xae] = 0;

        piVar1[-0x88] = 0;

        piVar1[-0x62] = 0;

        piVar1[-0x3c] = 0;

        piVar1 = piVar1 + 0x1dc9;

      }

      iVar2 = iVar2 + -1;

    } while (iVar2 != 0);

  }

  return;

}
