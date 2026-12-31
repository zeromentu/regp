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
extern int DAT_00570ac4;

// FUNCTION: STUNTGP_D3D 0x0041aa60
void FUN_0041aa60(void)



{

  byte bVar1;

  undefined4 *puVar2;

  int iVar3;

  undefined4 uVar4;

  

  bVar1 = *(byte *)(DAT_00570ac4 + 0x24) & 0xc0;

  if (bVar1 == 0x40) {

    uVar4 = 2;

  }

  else if (bVar1 == 0x80) {

    uVar4 = 3;

  }

  else if (bVar1 == 0xc0) {

    uVar4 = 4;

  }

  else {

    uVar4 = 1;

  }

  puVar2 = (undefined4 *)(DAT_004d5bb8 + 0x2058);

  iVar3 = 4;

  do {

    puVar2[-1] = *puVar2;

    *puVar2 = uVar4;

    puVar2 = puVar2 + 0x26;

    iVar3 = iVar3 + -1;

  } while (iVar3 != 0);

  return;

}
