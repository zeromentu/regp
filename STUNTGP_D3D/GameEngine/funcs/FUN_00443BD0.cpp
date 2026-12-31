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
extern int DAT_00482718;
extern unsigned int DAT_0060d688;

// Forward declarations for callees
int FUN_00443ca0(int);
undefined4 __fastcall FUN_00445ae0(undefined4 param_1,int *param_2);
int __fastcall FUN_00445b80(undefined1 *param_1,int param_2,int *param_3);
void * __fastcall FUN_00445ca0(undefined4 param_1);
void FUN_00462f9e(LPVOID param_1);

extern void *PTR_s_score_backflip_360_00482720;

// FUNCTION: STUNTGP_D3D 0x00443bd0
void FUN_00443bd0(void)



{

  undefined **ppuVar1;

  char cVar2;

  undefined **ppuVar3;

  int iVar4;

  int iVar5;

  int iVar6;

  undefined4 *puVar7;

  int local_8;

  

  puVar7 = &DAT_0060d688;

  for (iVar6 = 0x25; iVar6 != 0; iVar6 = iVar6 + -1) {

    *puVar7 = 0;

    puVar7 = puVar7 + 1;

  }

  iVar6 = 0;

  local_8 = 0;

  if (PTR_s_score_backflip_360_00482720 != (void *)((int)(0))) {

    ppuVar3 =(char ** )( &PTR_s_score_backflip_360_00482720);

    do {

      ppuVar1 = ppuVar3 + 2;

      ppuVar3 = ppuVar3 + 2;

      iVar6 = iVar6 + 1;

    } while (*ppuVar1 != (undefined *)0x0);

  }

  iVar4 =(int)( FUN_00445ca0(0));

  iVar5 = FUN_00445b80((unsigned char *)(&local_8), 0, 0);

  while ((iVar5 != 0 && (iVar5 = FUN_00445b80((unsigned char *)(&local_8), 0, 0), iVar5 != 0))) {

    cVar2 = *(char *)(local_8 + iVar4);

    while ((cVar2 != '\0' && (cVar2 != '\n'))) {

      local_8 = local_8 + 1;

      cVar2 = *(char *)(local_8 + iVar4);

    }

    FUN_00445ae0(0, 0);

    iVar6 = FUN_00443ca0(iVar6);

    iVar5 = FUN_00445b80((unsigned char *)(&local_8), 0, 0);

  }

  FUN_00462f9e((void *)(iVar4));

  DAT_00482718 = 0;

  return;

}
