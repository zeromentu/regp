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
extern int DAT_00592028;
extern unsigned int DAT_0059207c;

// FUNCTION: STUNTGP_D3D 0x00430690
void FUN_00430690(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 = &DAT_0059207c;

  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  *(undefined2 *)puVar2 = 0;

  *(undefined1 *)((int)puVar2 + 2) = 0;

  DAT_00592028 =(int)( &DAT_0059207c);

  return;

}
