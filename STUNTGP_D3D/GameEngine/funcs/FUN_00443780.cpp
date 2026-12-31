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
extern int DAT_0049c5c8;
extern int DAT_0049c5cc;
extern int DAT_0049c5d0;
extern int DAT_004d5bb8;
extern int DAT_0060d680;
extern int DAT_0060eff4;
extern int DAT_0060f2b0;
extern int DAT_0060f2b4;

// Forward declarations for callees
int FUN_00401220(int);
int FUN_0041d9f0(void);
int FUN_00442cf0(int, int, int);
int FUN_00443730(void);

// FUNCTION: STUNTGP_D3D 0x00443780
void FUN_00443780(void)



{

  int iVar1;

  int local_c;

  int local_8;

  

  if ((DAT_0060f2b4 == 2) && (DAT_0060f2b0 != 0)) {

    if (DAT_0060f2b0 < 3) {

      FUN_0041d9f0();

      if ((local_8 == 0) && (local_c == 0)) {

        DAT_0060f2b4 = 3;

        FUN_00443730();

        return;

      }

    }

    else {

      if (DAT_0060f2b0 != 3) {

        return;

      }

      if (DAT_0060eff4 == 0) {

        return;

      }

      if (DAT_0060eff4 != 1) {

        DAT_0060eff4 = DAT_0060eff4 + -1;

        return;

      }

      DAT_0049c5c8 = __ftol(0);

      DAT_0049c5cc = 0;

      DAT_0049c5d0 = 0;

      FUN_00401220(*(undefined4 *)(DAT_004d5bb8 + 0x23d0));

      iVar1 = DAT_004d5bb8;

      *(float *)(DAT_004d5bb8 + 0x260c) = (float)DAT_0049c5c8;

      FUN_00442cf0(iVar1,0,100);

      DAT_0060eff4 = 0;

      DAT_0060d680 = 0xb4;

      FUN_00443730();

    }

    if (DAT_0060f2b4 == 3) {

      FUN_00443730();

    }

  }

  return;

}
