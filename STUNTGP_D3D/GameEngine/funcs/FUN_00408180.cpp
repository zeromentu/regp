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
extern int DAT_0049c6a4;
extern int DAT_004a9040;

// FUNCTION: STUNTGP_D3D 0x00408180
void __fastcall FUN_00408180(undefined4 *param_1)



{

  int *piVar1;

  int iVar2;

  

  *param_1 =(unsigned int)( &DAT_004a9040);

  iVar2 = 0;

  piVar1 = &DAT_0049c6a4;

  while ((piVar1[-0x241] != 1 || (*piVar1 != 0))) {

    piVar1 = piVar1 + 0x1dc9;

    iVar2 = iVar2 + 1;

    if (0x4c917b < (int)piVar1) {

      return;

    }

  }

  *param_1 =(unsigned int)( &DAT_0049a1f8 + iVar2 * 0x1dc9);

  return;

}
