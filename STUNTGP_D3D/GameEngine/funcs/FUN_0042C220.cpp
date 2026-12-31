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
extern int DAT_004777ec;
extern int DAT_0057e304;
extern int DAT_0057eb08;
extern int DAT_005895b8;
extern unsigned int DAT_00580af0;

// Forward declarations for callees
void __fastcall FUN_00430ca0(char *param_1,int param_2);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

#define __strcmpi _stricmp

// FUNCTION: STUNTGP_D3D 0x0042c220
undefined4 __fastcall FUN_0042c220(char *param_1)



{

  int *piVar1;

  char cVar2;

  int iVar3;

  int iVar4;

  uint uVar5;

  undefined4 *puVar6;

  undefined4 *puVar7;

  

  puVar6 = &DAT_00580af0;

  iVar3 = DAT_00580af0;

  while (iVar3 != 0) {

    iVar3 = __strcmpi(param_1,(char *)puVar6[1]);

    if (iVar3 == 0) {

      puVar7 =(unsigned int *)( DAT_005895b8);

      for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {

        *puVar7 = *puVar6;

        puVar6 = puVar6 + 1;

        puVar7 = puVar7 + 1;

      }

      DAT_005895b8 = DAT_005895b8 + 6;

      return 1;

    }

    piVar1 =(int *)( puVar6 + 6);

    puVar6 = puVar6 + 6;

    iVar3 = *piVar1;

  }

  FUN_00430ca0((char *)(1), 0);

  iVar3 = DAT_0057e304;

  puVar6 =(unsigned int *)( DAT_005895b8 + -6);

  puVar7 =(unsigned int *)( DAT_0057eb08);

  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {

    *puVar7 = *puVar6;

    puVar6 = puVar6 + 1;

    puVar7 = puVar7 + 1;

  }

  FUN_0046280c((unsigned char *)(iVar3),(unsigned int)(&DAT_004777ec),(unsigned char)(param_1));

  uVar5 = 0xffffffff;

  *(float *)DAT_0057eb08 = 1;

  ((int *)DAT_0057eb08)[1] = DAT_0057e304;

  DAT_0057eb08 = DAT_0057eb08 + 6;

  do {

    if (uVar5 == 0) break;

    uVar5 = uVar5 - 1;

    cVar2 = *param_1;

    param_1 = param_1 + 1;

  } while (cVar2 != '\0');

  DAT_0057e304 = DAT_0057e304 + ~uVar5;

  return 1;

}
