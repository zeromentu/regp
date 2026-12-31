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
extern int DAT_0049c838;
extern int DAT_0061299c;

// FUNCTION: STUNTGP_D3D 0x00444a90
bool FUN_00444a90(void)



{

  int *piVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  

  if (DAT_0061299c == 1) {

    return false;

  }

  iVar2 = 0;

  iVar4 = 0;

  piVar1 = &DAT_0049c838;

  iVar3 = 6;

  do {

    if ((piVar1[-0x2a6] == 1) && ((iVar2 = iVar2 + 1, *piVar1 == 1 || (piVar1[0x1418] == 1)))) {

      iVar4 = iVar4 + 1;

    }

    piVar1 = piVar1 + 0x1dc9;

    iVar3 = iVar3 + -1;

  } while (iVar3 != 0);

  return iVar4 == iVar2;

}
