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
extern int DAT_00624474;
extern int DAT_00624498;

// FUNCTION: STUNTGP_D3D 0x00428800
int * __fastcall FUN_00428800(int param_1)



{

  uint uVar1;

  int *piVar2;

  

  uVar1 = 0;

  if (DAT_00624498 != 0) {

    piVar2 =(int *)( DAT_00624474);

    do {

      if (*piVar2 == param_1) {

        return (int *)(DAT_00624474 + uVar1 * 7);

      }

      uVar1 = uVar1 + 1;

      piVar2 = piVar2 + 7;

    } while (uVar1 < DAT_00624498);

  }

  return (int *)0x0;

}
