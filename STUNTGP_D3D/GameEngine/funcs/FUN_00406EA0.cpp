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
void FUN_00406e80(void);
void FUN_0040d090(void);

// FUNCTION: STUNTGP_D3D 0x00406ea0
void FUN_00406ea0(void)



{

  int iVar1;

  int iVar2;

  

  iVar2 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x2678) < 0) {

    *(undefined4 *)(DAT_004d5bb8 + 0x2678) = 0;

    return;

  }

  *(int *)(DAT_004d5bb8 + 0x2678) = *(int *)(DAT_004d5bb8 + 0x2678) + -1;

  switch(*(undefined4 *)(iVar2 + 0x267c)) {

  case 0:

    *(undefined1 *)(iVar2 + 0x22aa) = 0xff;

    break;

  case 1:

    *(undefined1 *)(iVar2 + 0x22ab) = 0xff;

    break;

  case 2:

    *(undefined1 *)(iVar2 + 0x22ac) = 0xff;

    break;

  case 3:

    *(undefined1 *)(iVar2 + 0x22ad) = 0xff;

    break;

  case 5:

    goto switchD_00406ecc_caseD_5;

  }

  iVar1 = *(int *)(iVar2 + 0x2680);

  if (iVar1 == 0) {

    if (((*(int *)(iVar2 + 0x6da4) < 8) && (*(int *)(iVar2 + 0x6da8) < 8)) ||

       ((FUN_00406e80(), *(int *)(DAT_004d5bb8 + 0x6da4) < 10 &&

        (*(int *)(DAT_004d5bb8 + 0x6da8) < 10)))) goto LAB_00406fc2;

LAB_00406f9e:

    iVar2 = DAT_004d5bb8;

    *(undefined4 *)(DAT_004d5bb8 + 0x7224) = 0;

    *(undefined4 *)(iVar2 + 0x7228) = 0;

    *(undefined4 *)(iVar2 + 0x722c) = 0;

    *(undefined4 *)(iVar2 + 0x7214) = 0;

    *(undefined4 *)(iVar2 + 0x7218) = 0;

    *(undefined4 *)(iVar2 + 0x721c) = 0;

  }

  else if (iVar1 == 1) {

    if ((0xe < *(int *)(iVar2 + 0x6da4)) || (0xe < *(int *)(iVar2 + 0x6da8))) {

      FUN_00406e80();

      iVar2 = 0x12;

      goto LAB_00406f51;

    }

  }

  else if ((iVar1 == 2) && ((0x13 < *(int *)(iVar2 + 0x6da4) || (0x13 < *(int *)(iVar2 + 0x6da8)))))

  {

    FUN_00406e80();

    iVar2 = 0x1a;

LAB_00406f51:

    if ((iVar2 <= *(int *)(DAT_004d5bb8 + 0x6da4)) || (iVar2 <= *(int *)(DAT_004d5bb8 + 0x6da8)))

    goto LAB_00406f9e;

  }

LAB_00406fc2:

  FUN_0040d090();

switchD_00406ecc_caseD_5:

  return;

}
