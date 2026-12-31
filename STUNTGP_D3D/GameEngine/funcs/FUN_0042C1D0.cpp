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
extern int DAT_0057e304;
extern int DAT_0057eb08;
extern int DAT_00589600;
extern unsigned int DAT_0057b424;
extern unsigned int DAT_00580af0;

// FUNCTION: STUNTGP_D3D 0x0042c1d0
void FUN_0042c1d0(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  if (DAT_00589600 != 1) {

    puVar2 = &DAT_0057b424;

    for (iVar1 = 3000; iVar1 != 0; iVar1 = iVar1 + -1) {

      *puVar2 = 0;

      puVar2 = puVar2 + 1;

    }

    puVar2 = &DAT_00580af0;

    for (iVar1 = 0x708; iVar1 != 0; iVar1 = iVar1 + -1) {

      *puVar2 = 0;

      puVar2 = puVar2 + 1;

    }

    DAT_0057eb08 =(int)( &DAT_00580af0);

    DAT_0057e304 =(int)( &DAT_0057b424);

    DAT_00589600 = 1;

  }

  return;

}
