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
extern int DAT_0058d810;

// FUNCTION: STUNTGP_D3D 0x0042eb70
void FUN_0042eb70(void)



{

  int iVar1;

  int iVar2;

  int *piVar3;

  

  iVar1 = DAT_0058d810;

  iVar2 = *(int *)(*(int *)(DAT_0058d810 + 0x38) + 0x148 + DAT_0058d810);

  if (iVar2 != 0) {

    piVar3 = (int *)(*(int *)(DAT_0058d810 + 0x38) + 0x148 + DAT_0058d810);

    do {

      *piVar3 = iVar2 + 0x148 + iVar1;

      iVar2 = piVar3[1];

      piVar3 = piVar3 + 1;

    } while (iVar2 != 0);

  }

  return;

}
