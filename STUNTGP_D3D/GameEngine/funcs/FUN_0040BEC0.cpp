#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_00472c74;
extern int DAT_0049a1f8;
extern int DAT_0060f038;
extern void * PTR_DAT_00474630;

// Forward declarations for callees
void FUN_0040bde0(void);

// FUNCTION: STUNTGP_D3D 0x0040bec0
void FUN_0040bec0(void)



{

  undefined *puVar1;

  undefined4 *puVar2;

  undefined4 *puVar3;

  

  puVar1 = (char *)PTR_DAT_00474630;

  puVar3 = (unsigned int *)&DAT_0049a1f8;

  puVar2 = (unsigned int *)&DAT_0060f038;

  do {

    if (puVar3[0x6ea] == 1) {

      DAT_00472c74 = *puVar2;

      PTR_DAT_00474630 = (undefined *)puVar3;

      FUN_0040bde0();

    }

    puVar2 = puVar2 + 0x19;

    puVar3 = puVar3 + 0x1dc9;

  } while ((int)puVar2 < 0x60f290);

  PTR_DAT_00474630 = puVar1;

  return;

}
