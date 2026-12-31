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

// Forward declarations for callees
int FUN_00436fc0(void);

// FUNCTION: STUNTGP_D3D 0x0043f5e0
undefined4 FUN_0043f5e0(void)



{

  int iVar1;

  int iVar2;

  

  iVar2 = 1;

  do {

    iVar1 = FUN_00436fc0();

    if (iVar1 != 0) {

      return 1;

    }

    iVar2 = iVar2 + 1;

  } while (iVar2 < 8);

  return 0;

}
