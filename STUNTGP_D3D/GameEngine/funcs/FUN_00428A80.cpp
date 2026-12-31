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
extern int DAT_00577ad0;
extern int DAT_0057b338;
extern unsigned int DAT_0057b318;

// FUNCTION: STUNTGP_D3D 0x00428a80
void FUN_00428a80(void)



{

  uint uVar1;

  int iVar2;

  undefined4 *puVar3;

  

  uVar1 = 0;

  puVar3 = &DAT_0057b318;

  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar3 = 0;

    puVar3 = puVar3 + 1;

  }

  do {

    *(char *)((int)&DAT_0057b318 + (uint)(byte)(&DAT_00577ad0)[uVar1]) = (char)uVar1;

    uVar1 = uVar1 + 1;

  } while (uVar1 < 0xa0);

  *(undefined *)(&DAT_0057b338) = 0x99;

  return;

}
