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
void FUN_0040c160(void);

// FUNCTION: STUNTGP_D3D 0x0040c1a0
void FUN_0040c1a0(void)



{

  int iVar1;

  undefined4 uVar2;

  

  iVar1 = DAT_004d5bb8;

  if (*(int *)(DAT_004d5bb8 + 0x1f10) != 0) {

    uVar2 = __ftol(0);

    *(undefined4 *)(iVar1 + 0x1f1c) = uVar2;

    *(int *)(iVar1 + 0x1f10) = *(int *)(iVar1 + 0x1f10) + -1;

    *(undefined4 *)(iVar1 + 0x23a0) = 1;

    FUN_0040c160();

  }

  return;

}
