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
extern int DAT_00477958;
extern int DAT_00589624;
extern char DAT_006129a4;
extern unsigned int DAT_00612ba4;

// Forward declarations for callees
undefined4 __fastcall FUN_0042c580(undefined4 param_1,undefined4 *param_2,undefined4 param_3);
void __fastcall FUN_0042c5e0(char *param_1,int *param_2,int param_3);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);
uint * FUN_00462890(uint *param_1,char *param_2);

extern char s__ROLLINGDEMOLIST_00477944[];
extern char s_DEMOSCRIPT_00477960[];

// FUNCTION: STUNTGP_D3D 0x0042cfa0
void FUN_0042cfa0(void)



{

  char cVar1;

  int iVar2;

  uint uVar3;

  uint uVar4;

  undefined *puVar5;

  undefined4 *puVar6;

  char *pcVar7;

  char local_4c [64];

  undefined4 *local_c;

  uint local_8;

  

  puVar5 = &DAT_006129a4;

  FUN_0042c580((unsigned int)(s__ROLLINGDEMOLIST_00477944), 0, 0);

  DAT_00589624 =(int)( FUN_00462890((unsigned int *)(local_8),(char *)(&DAT_00477958)));

  puVar6 = &DAT_00612ba4;

  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar6 = 0;

    puVar6 = puVar6 + 1;

  }

  uVar4 = 0;

  if (local_8 < DAT_00589624) {

    puVar6 = &DAT_00612ba4;

    do {

      if (0xf < uVar4) {

        return;

      }

      iVar2 = FUN_0042c580((unsigned int)(s_DEMOSCRIPT_00477960), 0, 0);

      if (iVar2 == 1) {

        FUN_0042c5e0(local_4c, 0, 0);

        FUN_0046280c((unsigned char *)(puVar5),(unsigned int)(local_4c), 0);

        *puVar6 =(unsigned int)( puVar5);

        puVar6 = puVar6 + 1;

        local_c = puVar6;

        uVar3 = 0xffffffff;

        pcVar7 = local_4c;

        do {

          if (uVar3 == 0) break;

          uVar3 = uVar3 - 1;

          cVar1 = *pcVar7;

          pcVar7 = pcVar7 + 1;

        } while (cVar1 != '\0');

        puVar5 = puVar5 + ~uVar3;

      }

      uVar4 = uVar4 + 1;

    } while (local_8 + 8 < DAT_00589624);

  }

  return;

}
