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
undefined4 __fastcall FUN_0043c580(char param_1);
int FUN_0043c5a0(void);

// FUNCTION: STUNTGP_D3D 0x0043c680
int __fastcall FUN_0043c680(undefined1 *param_1,int param_2,int *param_3)



{

  char cVar1;

  int iVar2;

  int iVar3;

  

  *param_1 = 0;

  iVar3 = 0;

  iVar2 = FUN_0043c580(0);

  while (iVar2 != 0) {

    *param_3 = *param_3 + 1;

    iVar2 = FUN_0043c580(0);

  }

  iVar2 = *param_3;

  cVar1 = *(char *)(iVar2 + param_2);

  if (cVar1 == '\0') {

    return 0;

  }

  if (cVar1 == '\"') {

    cVar1 = *(char *)(iVar2 + 1 + param_2);

    iVar2 = iVar2 + 1;

    *param_3 = iVar2;

    while ((cVar1 != '\"' && (cVar1 != '\0'))) {

      iVar2 = iVar2 + 1;

      param_1[iVar3] = cVar1;

      *param_3 = iVar2;

      iVar3 = iVar3 + 1;

      cVar1 = *(char *)(iVar2 + param_2);

    }

    if (*(char *)(*param_3 + param_2) != '\"') {

      return 0;

    }

    *param_3 = *param_3 + 1;

  }

  else {

    while ((cVar1 != ',' && (iVar2 = FUN_0043c5a0(), iVar2 == 0))) {

      cVar1 = *(char *)(*param_3 + param_2);

      if (cVar1 == '\0') break;

      iVar2 = *param_3 + 1;

      param_1[iVar3] = cVar1;

      *param_3 = iVar2;

      cVar1 = *(char *)(iVar2 + param_2);

      iVar3 = iVar3 + 1;

    }

  }

  param_1[iVar3] = 0;

  while ((0 < iVar3 && (param_1[iVar3 + -1] == ' '))) {

    iVar3 = iVar3 + -1;

    param_1[iVar3] = 0;

  }

  if (*(char *)(*param_3 + param_2) == ',') {

    *param_3 = *param_3 + 1;

  }

  return iVar3;

}
