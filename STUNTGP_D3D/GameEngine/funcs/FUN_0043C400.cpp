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
extern char DAT_005df568;
extern unsigned int DAT_005df59c;
extern unsigned int DAT_005e167c;

// FUNCTION: STUNTGP_D3D 0x0043c400
void FUN_0043c400(void)



{

  int iVar1;

  undefined4 *puVar2;

  undefined4 *puVar3;

  

  puVar2 =(unsigned int *)( &DAT_005df568);

  puVar3 = &DAT_005df59c;

  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar3 = *puVar2;

    puVar2 = puVar2 + 1;

    puVar3 = puVar3 + 1;

  }

  puVar2 =(unsigned int *)( &DAT_005df568);

  puVar3 = &DAT_005e167c;

  for (iVar1 = 0x845; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar3 = *puVar2;

    puVar2 = puVar2 + 1;

    puVar3 = puVar3 + 1;

  }

  return;

}
