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
int FUN_00437090(void);

// FUNCTION: STUNTGP_D3D 0x00437100
int FUN_00437100(void)



{

  int iVar1;

  int iVar2;

  int iVar3;

  

  iVar3 = 0;

  iVar2 = 1;

  do {

    iVar1 = FUN_00437090();

    if (iVar1 != 0) {

      iVar3 = iVar3 + 1;

    }

    iVar2 = iVar2 + 1;

  } while (iVar2 < 5);

  return iVar3;

}
