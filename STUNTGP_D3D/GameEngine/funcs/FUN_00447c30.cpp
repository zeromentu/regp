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
typedef unsigned int undefined4;
typedef int code(...);

// Extern globals used by this function
extern int DAT_00498248;

// Forward declarations for callees
int FUN_00447ba0(...);

// FUNCTION: STUNTGP_D3D 0x00447c30



void FUN_00447c30(void)



{

  undefined *puVar1;

  int iVar2;

  

  puVar1 = PTR_DAT_004722d0;

  PTR_DAT_004722d0 = (undefined *)&DAT_00498248;

  iVar2 = 4;

  do {

    if (*(int *)(*(int *)(PTR_DAT_004722d0 + 0xac) + 0x24e0) == 0) {

      FUN_00447ba0();

    }

    PTR_DAT_004722d0 = PTR_DAT_004722d0 + 0x74c;

    iVar2 = iVar2 + -1;

  } while (iVar2 != 0);

  PTR_DAT_004722d0 = puVar1;

  return;

}
