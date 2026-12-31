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
extern int DAT_004793d4;
extern int DAT_005df520;
extern int DAT_005df524;
extern int _DAT_005df518;
extern int _DAT_005df51c;
extern int DAT_00576c38;
extern unsigned int DAT_005df410;

// Forward declarations for callees
int FUN_00437f40(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00437ed0



void FUN_00437ed0(void)



{

  undefined4 *puVar1;

  int iVar2;

  undefined4 *puVar3;

  

  _DAT_005df518 = 0;

  puVar3 =(unsigned int *)( &DAT_00576c38);

  for (iVar2 = 0x23; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar3 = 0;

    puVar3 = puVar3 + 1;

  }

  _DAT_005df51c = 0;

  DAT_005df520 = 0;

  DAT_005df524 = 0;

  DAT_004793d4 = 0xffffffff;

  puVar3 = &DAT_005df410;

  do {

    for (puVar1 = (undefined4 *)*puVar3; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1

        ) {

      FUN_00437f40();

    }

    puVar3 = puVar3 + -1;

  } while (0x5df2d3 < (int)puVar3);

  return;

}
