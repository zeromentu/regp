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
extern int DAT_0049c6d8;
extern int DAT_0061299c;

// FUNCTION: STUNTGP_D3D 0x0041d9f0
void __fastcall FUN_0041d9f0(int *param_1,int *param_2)



{

  int *piVar1;

  int iVar2;

  int iVar3;

  int iVar4;

  bool bVar5;

  

  iVar2 = 0;

  iVar3 = 0;

  piVar1 = &DAT_0049c6d8;

  iVar4 = 6;

  do {

    if ((piVar1[-0x24e] == 1) && (*piVar1 == 0)) {

      if (piVar1[0x58] == 1) {

        iVar3 = iVar3 + 1;

      }

      else {

        iVar2 = iVar2 + 1;

      }

    }

    piVar1 = piVar1 + 0x1dc9;

    iVar4 = iVar4 + -1;

  } while (iVar4 != 0);

  bVar5 = DAT_0061299c == 1;

  *param_1 = iVar3;

  if (bVar5) {

    *param_2 = 1;

    return;

  }

  *param_2 = iVar2;

  return;

}
