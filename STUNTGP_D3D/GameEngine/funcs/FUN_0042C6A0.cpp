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

// Forward declarations for callees
int FUN_004631f4(int);

// FUNCTION: STUNTGP_D3D 0x0042c6a0
void __fastcall FUN_0042c6a0(char *param_1,int *param_2,undefined4 *param_3)



{

  int iVar1;

  char cVar2;

  undefined4 uVar3;

  int iVar4;

  

  for (; ((cVar2 = *param_1, cVar2 == ' ' || (cVar2 == '\r')) || (cVar2 == '\n'));

      param_1 = param_1 + 1) {

  }

  uVar3 = FUN_004631f4((int)(param_1));

  *param_3 = uVar3;

  if (param_2 != (int *)0x0) {

    iVar4 = 0;

    cVar2 = *param_1;

    while (cVar2 != ' ') {

      iVar1 = iVar4 + 1;

      iVar4 = iVar4 + 1;

      cVar2 = param_1[iVar1];

    }

    *param_2 = (int)(param_1 + iVar4 + 1);

  }

  return;

}
