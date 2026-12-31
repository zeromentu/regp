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
int FUN_004614a0(int, int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x0041b250
void FUN_0041b250(void)



{

  int iVar1;

  int iVar2;

  

  iVar1 = DAT_004d5bb8;

  if (*(float *)(DAT_004d5bb8 + 0x2360) < 4.0) {

    *(int *)(DAT_004d5bb8 + 0x2374) = *(int *)(DAT_004d5bb8 + 0x2378);

    *(undefined4 *)(iVar1 + 0x2378) = 0;

    return;

  }

  if ((*(int *)(DAT_004d5bb8 + 0x2378) != 0) && (*(int *)(DAT_004d5bb8 + 0x2374) == 0)) {

    iVar2 = __ftol(0);

    if (iVar2 < 0) {

      iVar2 = 0;

    }

    else if (0xc0 < iVar2) {

      iVar2 = 0xc0;

    }

    FUN_004614a0(0,iVar2 + 0x20,iVar1 + 0x1bac,0,0,0);

    *(undefined4 *)(DAT_004d5bb8 + 0x2374) = *(undefined4 *)(DAT_004d5bb8 + 0x2378);

  }

  return;

}
