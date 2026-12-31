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
extern int DAT_0060d62c;

// Forward declarations for callees
void __fastcall FUN_0041ab00(int param_1,undefined2 *param_2);

// FUNCTION: STUNTGP_D3D 0x004434f0
void FUN_004434f0(void)



{

  int *piVar1;

  int iVar2;

  int *piVar3;

  int iVar4;

  

  piVar3 = &DAT_0060d62c;

  iVar4 = 4;

  do {

    if ((piVar3[-1] == 1) && (*(short *)piVar3[1] == 0)) {

      FUN_0041ab00(0, 0);

    }

    iVar2 = *piVar3;

    piVar1 = piVar3 + -1;

    piVar3 = piVar3 + 4;

    iVar4 = iVar4 + -1;

    *(int *)(iVar2 + 0x1ba8) = *piVar1;

  } while (iVar4 != 0);

  return;

}
