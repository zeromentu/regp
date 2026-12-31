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

// Forward declarations for callees
void FUN_004118b0(void);

// FUNCTION: STUNTGP_D3D 0x004118d0
void FUN_004118d0(void)



{

  int iVar1;

  undefined4 *puVar2;

  int iVar3;

  

  iVar1 = DAT_004d5bb8;

  iVar3 = 0;

  if (-1 < *(int *)(DAT_004d5bb8 + 0x6da4)) {

    puVar2 = (undefined4 *)(DAT_004d5bb8 + 0x6fb4);

    do {

      iVar3 = iVar3 + 1;

      *puVar2 = puVar2[-0x80];

      puVar2 = puVar2 + 1;

    } while (iVar3 <= *(int *)(iVar1 + 0x6da4));

  }

  iVar3 = 0;

  if (-1 < *(int *)(iVar1 + 0x6da8)) {

    puVar2 = (undefined4 *)(iVar1 + 0x70b4);

    do {

      iVar3 = iVar3 + 1;

      *puVar2 = puVar2[-0x80];

      puVar2 = puVar2 + 1;

    } while (iVar3 <= *(int *)(iVar1 + 0x6da8));

  }

  *(undefined4 *)(iVar1 + 0x6dac) = *(undefined4 *)(iVar1 + 0x6da4);

  *(undefined4 *)(iVar1 + 0x6db0) = *(undefined4 *)(iVar1 + 0x6da8);

  FUN_004118b0();

  return;

}
