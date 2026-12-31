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

// Forward declarations for callees
int FUN_004128f0(void);

// FUNCTION: STUNTGP_D3D 0x00412910
void FUN_00412910(void)



{

  undefined4 *puVar1;

  int iVar2;

  

  puVar1 =(unsigned int *)( &DAT_0049a1f8);

  iVar2 = 6;

  do {

    if (puVar1[0x6ea] == 1) {

      FUN_004128f0();

    }

    puVar1 = puVar1 + 0x1dc9;

    iVar2 = iVar2 + -1;

  } while (iVar2 != 0);

  return;

}
