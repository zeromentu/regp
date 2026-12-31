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
extern unsigned int DAT_006087a8;
extern unsigned int DAT_0060883c;
extern unsigned int DAT_00608cf0;

// FUNCTION: STUNTGP_D3D 0x004411c0
void FUN_004411c0(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 = &DAT_006087a8;

  for (iVar1 = 0x25; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0xffffffff;

    puVar2 = puVar2 + 1;

  }

  puVar2 = &DAT_0060883c;

  for (iVar1 = 0x12d; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0xffffffff;

    puVar2 = puVar2 + 1;

  }

  puVar2 = &DAT_00608cf0;

  for (iVar1 = 0x25; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0x10000;

    puVar2 = puVar2 + 1;

  }

  return;

}
