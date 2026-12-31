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
extern int DAT_00485120;
extern int DAT_00485130;
extern int DAT_0061b744;
extern int DAT_0061b748;
extern int DAT_0061b74c;

// Forward declarations for callees
void FUN_00442350(void);
int FUN_00461150(int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00447100
void FUN_00447100(void)



{

  code *pcVar1;

  

  pcVar1 = *(code **)(&DAT_00485130 + DAT_0061b74c * 0x18);

  if (DAT_0061b744 != 0) {

    if ((*(char *)(DAT_0061b744 + 0x1aa) == '\0') || (*(char *)(DAT_0061b744 + 0x1b1) != '\0')) {

      if ((*(char *)(DAT_0061b744 + 0x1ab) != '\0') && (*(char *)(DAT_0061b744 + 0x1b2) == '\0')) {

        FUN_00461150(0,0xff,0,1,0);

        do {

          DAT_0061b74c = (DAT_0061b74c + 1) % 7;

        } while ((&DAT_00485120)[DAT_0061b74c * 6] == 0);

      }

    }

    else {

      FUN_00461150(0,0xff,0,1,0);

      do {

        DAT_0061b74c = DAT_0061b74c + -1;

        if (DAT_0061b74c < 0) {

          DAT_0061b74c = 6;

        }

      } while ((&DAT_00485120)[DAT_0061b74c * 6] == 0);

    }

    if (1 < DAT_0061b748) {

      if ((*(char *)(DAT_0061b744 + 0x1ae) != '\0') && (*(char *)(DAT_0061b744 + 0x1b5) == '\0')) {

        FUN_00461150(0,0xff,0,1,0);

        FUN_00442350();

        DAT_0061b744 = 0;

        DAT_0061b748 = 0;

        return;

      }

      if (((*(char *)(DAT_0061b744 + 0x1ac) != '\0') && (*(char *)(DAT_0061b744 + 0x1b3) == '\0'))

         && (*(int *)(&DAT_00485130 + DAT_0061b74c * 0x18) != 0)) {

        FUN_00461150(0,0xff,0,1,0);

        (*pcVar1)();

        return;

      }

    }

    if ((*(char *)(DAT_0061b744 + 0x1ae) == '\0') && (*(char *)(DAT_0061b744 + 0x1b5) == '\0')) {

      if (DAT_0061b748 < 2) {

        DAT_0061b748 = DAT_0061b748 + 1;

        return;

      }

    }

    else {

      DAT_0061b748 = 0;

    }

  }

  return;

}
