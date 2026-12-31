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
extern int DAT_00576550;

// FUNCTION: STUNTGP_D3D 0x00423950
void FUN_00423950(void)



{

  int iVar1;

  undefined4 *puVar2;

  int iVar3;

  undefined4 *puVar4;

  

  iVar3 = 0xc;

  puVar2 = (undefined4 *)(DAT_00576550 + 8);

  do {

    puVar2[-1] = 0;

    puVar4 = puVar2;

    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {

      *puVar4 = 0;

      puVar4 = puVar4 + 1;

    }

    puVar2[6] = 0;

    puVar2[7] = 0;

    puVar2[8] = 0;

    puVar2[9] = 0;

    puVar2[10] = 0;

    iVar3 = iVar3 + -1;

    puVar2[0xb] = 0;

    puVar2[0xc] = 0;

    puVar2[0xd] = 0;

    puVar2[0xe] = 0;

    puVar2[0xf] = 0;

    puVar4 = puVar2 + 0x10;

    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {

      *puVar4 = 0;

      puVar4 = puVar4 + 1;

    }

    puVar2 = puVar2 + 0x1e;

  } while (iVar3 != 0);

  return;

}
