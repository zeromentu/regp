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

// FUNCTION: STUNTGP_D3D 0x004121c0
void FUN_004121c0(void)



{

  int iVar1;

  int iVar2;

  

  iVar1 = DAT_004d5bb8;

  if ((*(int *)(DAT_004d5bb8 + 0x71ec) != 0) && (-1 < *(int *)(DAT_004d5bb8 + 0x7254))) {

    *(int *)(DAT_004d5bb8 + 0x7254) = *(int *)(DAT_004d5bb8 + 0x7254) + -1;

  }

  if ((*(int *)(iVar1 + 0x7258) != 0) && (*(int *)(iVar1 + 0x7254) < 0)) {

    if (*(int *)(iVar1 + 0x7258) != 0) {

      *(undefined4 *)(iVar1 + 0x7260) = 1;

      *(undefined4 *)(iVar1 + 0x7264) = 0;

    }

    *(undefined4 *)(iVar1 + 0x7254) = 0;

    *(undefined4 *)(iVar1 + 0x7258) = 0;

  }

  if ((*(int *)(iVar1 + 0x7260) == 1) &&

     (iVar2 = *(int *)(iVar1 + 0x7264) + -1, *(int *)(iVar1 + 0x7264) = iVar2, iVar2 < 0)) {

    if (*(int *)(iVar1 + 0x725c) == 0) {

      *(undefined4 *)(iVar1 + 0x725c) = 0;

      *(undefined4 *)(iVar1 + 0x7260) = 0;

      return;

    }

    *(int *)(iVar1 + 0x725c) = *(int *)(iVar1 + 0x725c) + -1;

    *(undefined4 *)(iVar1 + 0x7264) = 0x1e;

  }

  return;

}
