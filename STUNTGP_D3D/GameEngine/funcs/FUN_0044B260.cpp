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
extern int DAT_0061b858;
extern int DAT_0061b878;
extern void * PTR_DAT_004858b8;

// Forward declarations for callees
undefined4 __fastcall FUN_0044afa0(undefined4 param_1,undefined4 param_2,int param_3);
void __fastcall FUN_0044b050(char *param_1,undefined1 *param_2);
undefined4 __fastcall FUN_0044b1d0(char *param_1);
undefined4 __fastcall FUN_0044b380(char *param_1,char *param_2);
undefined4 __fastcall FUN_0044b4e0(char *param_1,undefined4 *param_2);

#define __strcmpi _stricmp

// FUNCTION: STUNTGP_D3D 0x0044b260
uint __fastcall FUN_0044b260(undefined4 param_1,undefined4 *param_2,uint param_3)



{

  undefined **ppuVar1;

  char cVar2;

  int iVar3;

  uint uVar4;

  uint uVar5;

  undefined **ppuVar6;

  undefined **ppuVar7;

  undefined4 *puVar8;

  char *pcVar9;

  undefined1 local_98 [64];

  char local_58 [64];

  int local_18;

  uint local_c;

  undefined4 *local_8;

  

  local_8 = param_2;

  FUN_0044b050((char *)(local_98), 0);

  uVar4 = 0xffffffff;

  ppuVar6 = (undefined **)0x0;

  pcVar9 = local_58;

  do {

    if (uVar4 == 0) break;

    uVar4 = uVar4 - 1;

    cVar2 = *pcVar9;

    pcVar9 = pcVar9 + 1;

  } while (cVar2 != '\0');

  ppuVar7 =(char ** )( &PTR_DAT_004858b8);

  local_18 = ~uVar4 - 1;

  if (PTR_DAT_004858b8 != (undefined *)0x0) {

    do {

      iVar3 = FUN_0044b380(0, 0);

      if (iVar3 == 0) {

        uVar4 = 0xffffffff;

        pcVar9 = *ppuVar7;

        do {

          if (uVar4 == 0) break;

          uVar4 = uVar4 - 1;

          cVar2 = *pcVar9;

          pcVar9 = pcVar9 + 1;

        } while (cVar2 != '\0');

        if (~uVar4 - 1 == local_18) {

          ppuVar6 = ppuVar7;

          break;

        }

        if (ppuVar6 != (undefined **)0x0) {

          uVar4 = 0xffffffff;

          pcVar9 = *ppuVar6;

          do {

            if (uVar4 == 0) break;

            uVar4 = uVar4 - 1;

            cVar2 = *pcVar9;

            pcVar9 = pcVar9 + 1;

          } while (cVar2 != '\0');

          uVar5 = 0xffffffff;

          pcVar9 = *ppuVar7;

          do {

            if (uVar5 == 0) break;

            uVar5 = uVar5 - 1;

            cVar2 = *pcVar9;

            pcVar9 = pcVar9 + 1;

          } while (cVar2 != '\0');

          if (~uVar5 - 1 <= ~uVar4 - 1) goto LAB_0044b2ec;

        }

        ppuVar6 = ppuVar7;

      }

LAB_0044b2ec:

      ppuVar1 = ppuVar7 + 2;

      ppuVar7 = ppuVar7 + 2;

    } while (*ppuVar1 != (undefined *)0x0);

    if (ppuVar6 != (undefined **)0x0) {

      iVar3 = __strcmpi((char *)&DAT_0061b858,ppuVar6[1]);

      if (iVar3 != 0) {

        FUN_0044b1d0(0);

      }

      if ((DAT_0061b878 != 0) && (iVar3 = FUN_0044b4e0((char *)(&local_c), 0), iVar3 != 0)) {

        if (local_c < param_3) {

          param_3 = local_c;

        }

        puVar8 = (undefined4 *)(DAT_0061b878 + iVar3);

        for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {

          *local_8 = *puVar8;

          puVar8 = puVar8 + 1;

          local_8 = local_8 + 1;

        }

        for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {

          *(undefined1 *)local_8 = *(undefined1 *)puVar8;

          puVar8 = (undefined4 *)((int)puVar8 + 1);

          local_8 = (undefined4 *)((int)local_8 + 1);

        }

        return local_c;

      }

    }

  }

  uVar4 = FUN_0044afa0(param_3, 0, 0);

  return uVar4;

}
