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
extern int DAT_005d91cc;
extern int DAT_005d91d0;
extern int DAT_005d91d8;

// Forward declarations for callees
int FUN_00422880(void);
int FUN_004300f0(void);

// FUNCTION: STUNTGP_D3D 0x00431810
void thunk_FUN_00431790(void)



{

  int iVar1;

  undefined4 *puVar2;

  

  if (0 < DAT_005d91cc) {

    iVar1 = DAT_005d91cc;

    puVar2 = (unsigned int *)&DAT_005d91d8 + DAT_005d91cc * 4;

    do {

      if (puVar2[-4] == puVar2[-6]) {

        puVar2[-4] = 0;

      }

      else {

        FUN_00422880();

      }

      FUN_00422880();

      FUN_004300f0();

      FUN_004300f0();

      iVar1 = iVar1 + -1;

      puVar2 = puVar2 + -4;

    } while (iVar1 != 0);

  }

  DAT_005d91cc = 0;

  puVar2 = (unsigned int *)&DAT_005d91d0;

  for (iVar1 = 0x3fc; iVar1 != 0; iVar1 = iVar1 + -1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  return;

}
