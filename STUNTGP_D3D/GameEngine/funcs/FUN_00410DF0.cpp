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
int FUN_00410cd0(void);
int FUN_00410d10(void);
int FUN_00410d50(void);
int FUN_00410d90(void);

// FUNCTION: STUNTGP_D3D 0x00410df0
void FUN_00410df0(void)



{

  int iVar1;

  int iVar2;

  int iVar3;

  

  iVar3 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x1fd8) == 0) {

    if ((float)*(uint *)(DAT_004d5bb8 + 0x71c0) <= 30.0) {

      if ((float)*(uint *)(DAT_004d5bb8 + 0x71bc) <= 30.0) {

        if (*(uint *)(DAT_004d5bb8 + 0x71b8) < 0x3d) {

          if (0x3c < *(uint *)(DAT_004d5bb8 + 0x71b4)) {

            FUN_00410d90();

          }

        }

        else {

          FUN_00410d50();

        }

      }

      else {

        FUN_00410d10();

      }

    }

    else {

      FUN_00410cd0();

    }

    iVar3 = DAT_004d5bb8;

    *(undefined4 *)(DAT_004d5bb8 + 0x71b4) = 0;

    *(undefined4 *)(iVar3 + 0x71b8) = 0;

    *(undefined4 *)(iVar3 + 0x71c0) = 0;

    *(undefined4 *)(iVar3 + 0x71bc) = 0;

    return;

  }

  if (3.3333333 <= *(float *)(DAT_004d5bb8 + 0x1cf0)) {

    iVar1 = *(int *)(DAT_004d5bb8 + 0x2180);

    if ((((iVar1 < 1) && (*(int *)(DAT_004d5bb8 + 0x2218) < 1)) &&

        (2 < *(int *)(DAT_004d5bb8 + 0x2050))) && (2 < *(int *)(DAT_004d5bb8 + 0x20e8))) {

      *(int *)(DAT_004d5bb8 + 0x71c0) = *(int *)(DAT_004d5bb8 + 0x71c0) + 1;

    }

    iVar2 = *(int *)(iVar3 + 0x2050);

    if (iVar2 < 1) {

      if (((*(int *)(iVar3 + 0x20e8) < 1) && (2 < iVar1)) && (2 < *(int *)(iVar3 + 0x2218))) {

        *(int *)(iVar3 + 0x71bc) = *(int *)(iVar3 + 0x71bc) + 1;

      }

      if (((iVar2 < 1) && (iVar1 < 1)) &&

         ((2 < *(int *)(iVar3 + 0x20e8) && (2 < *(int *)(iVar3 + 0x2218))))) {

        *(int *)(iVar3 + 0x71b8) = *(int *)(iVar3 + 0x71b8) + 1;

      }

    }

    if ((((*(int *)(iVar3 + 0x20e8) < 1) && (*(int *)(iVar3 + 0x2218) < 1)) && (2 < iVar2)) &&

       (2 < iVar1)) {

      *(int *)(iVar3 + 0x71b4) = *(int *)(iVar3 + 0x71b4) + 1;

    }

  }

  return;

}
