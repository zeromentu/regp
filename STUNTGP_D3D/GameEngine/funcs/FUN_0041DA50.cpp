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
extern int DAT_0049bda0;

// FUNCTION: STUNTGP_D3D 0x0041da50
void __fastcall FUN_0041da50(int *param_1)



{

  int *piVar1;

  int iVar2;

  int iVar3;

  

  iVar3 = 0;

  piVar1 = &DAT_0049bda0;

  iVar2 = 6;

  do {

    if (*piVar1 == 1) {

      iVar3 = iVar3 + 1;

    }

    piVar1 = piVar1 + 0x1dc9;

    iVar2 = iVar2 + -1;

  } while (iVar2 != 0);

  *param_1 = iVar3;

  return;

}
