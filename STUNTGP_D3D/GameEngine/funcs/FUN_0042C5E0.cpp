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

// FUNCTION: STUNTGP_D3D 0x0042c5e0
void __fastcall FUN_0042c5e0(char *param_1,int *param_2,int param_3)



{

  char *pcVar1;

  char cVar2;

  int iVar3;

  

  for (; ((cVar2 = *param_1, cVar2 == ' ' || (cVar2 == '\r')) || (cVar2 == '\n'));

      param_1 = param_1 + 1) {

  }

  cVar2 = *param_1;

  iVar3 = 0;

  if (cVar2 != ' ') {

    pcVar1 = param_1;

    do {

      if ((cVar2 == '\r') || (*pcVar1 == '\n')) break;

      pcVar1[param_3 - (int)param_1] = *pcVar1;

      cVar2 = pcVar1[1];

      iVar3 = iVar3 + 1;

      pcVar1 = pcVar1 + 1;

    } while (cVar2 != ' ');

  }

  *(undefined1 *)(iVar3 + param_3) = 0;

  if (param_2 != (int *)0x0) {

    *param_2 = (int)(param_1 + iVar3 + 1);

  }

  return;

}
