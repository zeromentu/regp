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

// Forward declarations for callees
int FUN_0040c710(void);
int FUN_0040c730(void);
int FUN_0040cb90(void);
int FUN_0040d160(void);
int FUN_0040d6b0(void);

// FUNCTION: STUNTGP_D3D 0x0040d790
void FUN_0040d790(void)



{

  int iVar1;

  

  iVar1 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x1ba8) == 1) {

    if (*(int *)(DAT_004d5bb8 + 0x7644) != 0) {

      *(int *)(DAT_004d5bb8 + 0x7644) = *(int *)(DAT_004d5bb8 + 0x7644) + -1;

      *(undefined4 *)(iVar1 + 0x1cfc) = 0;

      FUN_0040cb90();

    }

    iVar1 = DAT_004d5bb8;

    if ((*(int *)(DAT_004d5bb8 + 0x2278) == 0) || (*(int *)(DAT_004d5bb8 + 0x7644) != 0)) {

      *(undefined1 *)(DAT_004d5bb8 + 0x22aa) = 0;

      *(undefined1 *)(iVar1 + 0x22ab) = 0;

      *(undefined1 *)(iVar1 + 0x22ae) = 0;

      *(undefined1 *)(iVar1 + 0x22af) = 0;

      *(undefined1 *)(iVar1 + 0x22b2) = 0;

      *(undefined1 *)(iVar1 + 0x22b3) = 0;

      if (*(int *)(iVar1 + 0x7648) == 1) {

        *(undefined1 *)(iVar1 + 0x22ac) = 0;

        *(undefined1 *)(iVar1 + 0x22ad) = 0;

      }

    }

    else {

      switch(*(undefined4 *)(DAT_004d5bb8 + 0x227c)) {

      case 0:

        FUN_0040c730();

        FUN_0040d6b0();

        return;

      case 1:

      case 3:

        FUN_0040c710();

        FUN_0040d6b0();

        return;

      case 2:

      case 4:

        FUN_0040d160();

        FUN_0040d6b0();

        return;

      }

    }

    FUN_0040d6b0();

  }

  return;

}
