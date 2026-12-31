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
extern int DAT_004d5bb8;

// FUNCTION: STUNTGP_D3D 0x00408f90
void FUN_00408f90(void)



{

  undefined4 *puVar1;

  undefined *puVar2;

  

  puVar2 = PTR_DAT_004722d0;

  if (*(int *)(DAT_004d5bb8 + 0x762c) != 0) {

    puVar1 = (undefined4 *)(DAT_004d5bb8 + 0x7630);

    *(undefined4 *)(DAT_004d5bb8 + 0x762c) = 0;

    *(undefined4 *)(puVar2 + 4) = *puVar1;

  }

  return;

}
