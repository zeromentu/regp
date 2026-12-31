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
extern int DAT_00498248;
extern int DAT_004982f4;

// FUNCTION: STUNTGP_D3D 0x00402590
undefined4 * __fastcall FUN_00402590(int param_1)



{

  int *piVar1;

  int iVar2;

  

  iVar2 = 0;

  piVar1 = &DAT_004982f4;

  while ((piVar1[-0x2b] != 1 || (param_1 != *piVar1))) {

    piVar1 = piVar1 + 0x1d3;

    iVar2 = iVar2 + 1;

    if (0x49a023 < (int)piVar1) {

      return (undefined4 *)0x0;

    }

  }

  return (unsigned int *)((unsigned int *)(&DAT_00498248 + iVar2 * 0x1d3));

}
