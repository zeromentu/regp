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
extern uint DAT_0060d654;

// FUNCTION: STUNTGP_D3D 0x00443300
uint * FUN_00443300(void)



{

  uint *puVar1;

  uint *puVar2;

  uint uVar3;

  int iVar4;

  

  puVar1 = (uint *)0x0;

  uVar3 = 0;

  puVar2 = &DAT_0060d654;

  iVar4 = 2;

  do {

    if (uVar3 < *puVar2) {

      puVar1 = puVar2 + -3;

      uVar3 = *puVar2;

    }

    puVar2 = puVar2 + 4;

    iVar4 = iVar4 + -1;

  } while (iVar4 != 0);

  return puVar1;

}
