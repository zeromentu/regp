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

// FUNCTION: STUNTGP_D3D 0x0041d3d0
void FUN_0041d3d0(void)



{

  undefined4 *puVar1;

  int iVar2;

  

  iVar2 = 10;

  puVar1 = (undefined4 *)(DAT_004d5bb8 + 0x2540);

  do {

    *puVar1 = puVar1[-0x14];

    puVar1 = puVar1 + 1;

    iVar2 = iVar2 + -1;

  } while (iVar2 != 0);

  return;

}
