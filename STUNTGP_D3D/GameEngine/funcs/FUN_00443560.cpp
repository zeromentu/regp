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
extern int DAT_0060d628;

// FUNCTION: STUNTGP_D3D 0x00443560
void FUN_00443560(void)



{

  int *piVar1;

  int iVar2;

  

  piVar1 = &DAT_0060d628;

  iVar2 = 4;

  do {

    if (*piVar1 == 1) {

      *(undefined4 *)(piVar1[1] + 0x7640) = 0x3c;

    }

    piVar1 = piVar1 + 4;

    iVar2 = iVar2 + -1;

  } while (iVar2 != 0);

  return;

}
