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
extern int DAT_0049c838;

// FUNCTION: STUNTGP_D3D 0x00444550
undefined4 FUN_00444550(void)



{

  int *piVar1;

  uint uVar2;

  

  uVar2 = 0;

  piVar1 = &DAT_0049c838;

  while (((piVar1[-0x2a6] != 1 || (*piVar1 != 0)) || (piVar1[-0x58] == 1))) {

    piVar1 = piVar1 + 0x1dc9;

    uVar2 = uVar2 + 1;

    if (5 < uVar2) {

      return 1;

    }

  }

  return 0;

}
