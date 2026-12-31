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
extern int DAT_006087a8;
extern int DAT_0060883c;
extern int DAT_00608d34;

// FUNCTION: STUNTGP_D3D 0x004412c0
void FUN_004412c0(void)



{

  int iVar1;

  int *piVar2;

  int iVar3;

  int iVar4;

  

  iVar1 = -1;

  iVar4 = 0;

  iVar3 = 0x11;

  piVar2 = &DAT_00608d34;

  do {

    if (iVar4 < *piVar2) {

      iVar1 = iVar3;

      iVar4 = *piVar2;

    }

    piVar2 = piVar2 + 1;

    iVar3 = iVar3 + 1;

  } while ((int)piVar2 < 0x608d84);

  if ((-1 < iVar1) && (-1 < (int)(&DAT_006087a8)[iVar1])) {

    (&DAT_0060883c)[(&DAT_006087a8)[iVar1]] = 0xffffffff;

  }

  return;

}
