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
extern int DAT_00589e08;
extern int DAT_0061297c;
extern int DAT_00624980;
extern int DAT_00624984;

// FUNCTION: STUNTGP_D3D 0x0042e820
void FUN_0042e820(void)



{

  DAT_00624980 = 0;

  DAT_00624984 = 0;

  if (DAT_0061297c < 0x51) {

    if (0x32 < DAT_0061297c) {

      DAT_00624980 = 1;

      DAT_00624984 = 0;

    }

  }

  else {

    DAT_00624980 = 1;

    DAT_00624984 = 1;

  }

  if (DAT_00589e08 == 1) {

    DAT_00624984 = 0;

  }

  return;

}
