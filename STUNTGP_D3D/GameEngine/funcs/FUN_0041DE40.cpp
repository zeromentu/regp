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
extern int DAT_0049c5c4;

// FUNCTION: STUNTGP_D3D 0x0041de40
void FUN_0041de40(void)



{

  int *piVar1;

  

  piVar1 = &DAT_0049c5c4;

  do {

    if ((piVar1[-0x209] == 1) && (*piVar1 == -1)) {

      *piVar1 = 0;

    }

    piVar1 = piVar1 + 0x1dc9;

  } while ((int)piVar1 < 0x4c909c);

  return;

}
