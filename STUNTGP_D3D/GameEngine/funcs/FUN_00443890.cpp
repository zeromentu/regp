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
extern int DAT_0049c6d8;
extern int DAT_004d5bb8;
extern int DAT_0060d680;
extern int DAT_0060eff4;
extern int DAT_0060f2b4;

// Forward declarations for callees
int FUN_00442cf0(int, int, int);
int FUN_00461150(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00443890
uint FUN_00443890(void)



{

  uint uVar1;

  

  if (DAT_0060d680 != 0) {

    DAT_0060d680 = DAT_0060d680 - 1;

    if (DAT_0060d680 == 0) {

      DAT_0049c6d8 = 1;

      DAT_0060eff4 = 0;

      DAT_0060f2b4 = 3;

      return 0;

    }

  }

  uVar1 = DAT_0060d680;

  if ((DAT_0060eff4 != 0) && (DAT_0060eff4 < 0x259)) {

    if (DAT_0060eff4 == 600) {

      FUN_00442cf0(DAT_004d5bb8,2,0);

    }

    uVar1 = DAT_0060eff4 / 0x3c;

    if (DAT_0060eff4 % 0x3c == 0) {

      uVar1 = FUN_00461150(0x69aa - (DAT_0060eff4 * 500) / 0x3c,0xff - (DAT_0060eff4 * 10) / 0x3c,0,

                           1,0);

    }

  }

  return uVar1;

}
