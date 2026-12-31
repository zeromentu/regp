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
extern char * PTR_DAT_004722d0;

// Forward declarations for callees
void FUN_0044f4c0(void);

// FUNCTION: STUNTGP_D3D 0x00402a80
void FUN_00402a80(void)



{

  undefined *puVar1;

  

  puVar1 = PTR_DAT_004722d0;

  if (*(int *)(PTR_DAT_004722d0 + 0x1e0) == 0) {

    return;

  }

  *(undefined4 *)(PTR_DAT_004722d0 + 0xb0) = *(undefined4 *)(PTR_DAT_004722d0 + 0x1e4);

  *(undefined4 *)(puVar1 + 0x1e0) = 0;

  FUN_0044f4c0();

  return;

}
