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
extern int DAT_0060dfec;

// FUNCTION: STUNTGP_D3D 0x00409180
void __fastcall FUN_00409180(int param_1)



{

  if (DAT_0060dfec == 1) {

    if (*(int *)(DAT_004d5bb8 + 0x2058 + param_1 * 0x98) == 1) {

      *(undefined4 *)(DAT_004d5bb8 + 0x2058 + param_1 * 0x98) = 3;

      return;

    }

  }

  else if ((DAT_0060dfec == 6) && (*(int *)(DAT_004d5bb8 + 0x2058 + param_1 * 0x98) == 1)) {

    *(undefined4 *)(DAT_004d5bb8 + 0x2058 + param_1 * 0x98) = 4;

  }

  return;

}
