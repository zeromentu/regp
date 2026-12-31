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
extern int DAT_00612944;
extern unsigned int DAT_0060f350;
extern unsigned int DAT_006127a0;

// Forward declarations for callees
undefined4 __fastcall FUN_00445ae0(undefined4 param_1,int *param_2);
int __fastcall FUN_00445b80(undefined1 *param_1,int param_2,int *param_3);
void * __fastcall FUN_00445ca0(undefined4 param_1);
void FUN_00445d10(void);
void __fastcall FUN_00445e60(byte *param_1,int param_2);
void FUN_00462f9e(LPVOID param_1);

// FUNCTION: STUNTGP_D3D 0x00445d70
void __fastcall FUN_00445d70(int param_1)



{

  int *piVar1;

  char cVar2;

  undefined4 *puVar3;

  int iVar4;

  int iVar5;

  int iVar6;

  int local_c;

  int local_8;

  

  iVar6 = 0;

  puVar3 = &DAT_006127a0;

  for (iVar5 = 0x69; iVar5 != 0; iVar5 = iVar5 + -1) {

    *puVar3 = 0;

    puVar3 = puVar3 + 1;

  }

  local_8 = 0;

  local_c = 0;

  FUN_00445d10();

  if (DAT_0060f350 != 0) {

    puVar3 = &DAT_0060f350;

    do {

      piVar1 =(int *)( puVar3 + 2);

      puVar3 = puVar3 + 2;

      iVar6 = iVar6 + 1;

    } while (*piVar1 != 0);

    local_c = iVar6;

  }

  iVar5 =(int)( FUN_00445ca0(0));

  iVar6 = FUN_00445b80((unsigned char *)(&local_8), 0, 0);

  do {

    if (iVar6 == 0) {

      FUN_00462f9e((void *)(iVar5));

      DAT_00612944 = param_1;

      return;

    }

    iVar6 = 0;

    if (param_1 != 0) {

      do {

        iVar4 = FUN_00445b80((unsigned char *)(&local_8), 0, 0);

        if (iVar4 == 0) break;

        iVar6 = iVar6 + 1;

      } while (iVar6 != param_1);

    }

    cVar2 = *(char *)(local_8 + iVar5);

    while ((cVar2 != '\0' && (cVar2 != '\n'))) {

      local_8 = local_8 + 1;

      cVar2 = *(char *)(local_8 + iVar5);

    }

    FUN_00445ae0(0, 0);

    local_c =(int)0;

    iVar6 = FUN_00445b80((unsigned char *)(&local_8), 0, 0);

  } while( true );

}
