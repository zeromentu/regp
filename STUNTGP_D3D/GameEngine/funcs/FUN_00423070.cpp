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
extern int DAT_005723d7;
extern int DAT_005727d3;
extern unsigned char DAT_005723d5;

// FUNCTION: STUNTGP_D3D 0x00423070
void __fastcall FUN_00423070(int param_1)



{

  undefined1 *puVar1;

  undefined1 *puVar2;

  undefined1 *puVar3;

  

  puVar1 = &DAT_005723d5;

  do {

    puVar1[-1] = *(undefined1 *)(param_1 + 1);

    puVar2 = puVar1 + 4;

    puVar3 = (undefined1 *)(param_1 + 3);

    *puVar1 = *(undefined1 *)(param_1 + 2);

    param_1 = param_1 + 4;

    puVar1[1] = *puVar3;

    puVar1[2] = 1;

    puVar1 = puVar2;

  } while ((int)puVar2 < 0x5727d5);

  DAT_005723d7 = 0x40;

  DAT_005727d3 = 0x40;

  return;

}
