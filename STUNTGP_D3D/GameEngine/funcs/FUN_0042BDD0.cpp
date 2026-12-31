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
extern int DAT_00580aec;
extern int DAT_00582710;
extern int DAT_005895bc;
extern unsigned int DAT_0057e310;
extern unsigned int DAT_0057eb0c;
extern unsigned int DAT_005895c0;

// FUNCTION: STUNTGP_D3D 0x0042bdd0
void FUN_0042bdd0(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 = &DAT_0057e310;

  for (iVar1 = 0x1fe; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  puVar2 = &DAT_0057eb0c;

  for (iVar1 = 0x7f8; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  puVar2 = &DAT_005895c0;

  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  DAT_00582710 =(int)( &DAT_0057e310);

  DAT_00580aec =(int)( &DAT_0057eb0c);

  DAT_005895bc =(int)( &DAT_005895c0);

  return;

}
