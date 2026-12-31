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
extern int DAT_005728d4;
extern int DAT_005727d4;

// FUNCTION: STUNTGP_D3D 0x004229e0
void FUN_004229e0(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  puVar2 =(unsigned int *)( &DAT_005727d4);

  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  DAT_005728d4 = 0;

  return;

}
