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
extern int DAT_0049a1f8;
extern int DAT_0049bda0;
extern void * PTR_DAT_00474630;

// Forward declarations for callees
int __fastcall FUN_0042f1f0(int param_1);

// FUNCTION: STUNTGP_D3D 0x0040dd30
void FUN_0040dd30(void)



{

  int iVar1;

  uint uVar2;

  

  uVar2 = 0;

  do {

    iVar1 = FUN_0042f1f0(0);

    if ((&DAT_0049bda0)[(iVar1 % 6) * 0x1dc9] == 1) {

      PTR_DAT_00474630 = (undefined *)(&DAT_0049a1f8 + (iVar1 % 6) * 0x1dc9);

      uVar2 = 0x10;

    }

    uVar2 = uVar2 + 1;

  } while (uVar2 < 0x10);

  return;

}
