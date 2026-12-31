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
undefined4 __fastcall FUN_0044af60(undefined4 param_1);
void __fastcall FUN_0044b050(char *param_1,undefined1 *param_2);
undefined4 __fastcall FUN_0044b1d0(char *param_1);
undefined4 __fastcall FUN_0044b4e0(char *param_1,undefined4 *param_2);

#define __strcmpi _stricmp

// FUNCTION: STUNTGP_D3D 0x0044b3b0
undefined4 __fastcall FUN_0044b3b0(char *param_1)



{

  undefined **ppuVar1;

  char cVar2;

  undefined *puVar3;

  int iVar4;

  undefined4 uVar5;

  uint uVar6;

  uint uVar7;

  undefined **ppuVar8;

  char *pcVar9;

  char *pcVar10;

  char local_108 [128];

  undefined1 local_88 [64];

  char local_48 [64];

  undefined4 local_8;

  

  FUN_0044b050((char *)(local_88), 0);

  ppuVar8 =(char ** )( &PTR_DAT_004858b8);

  puVar3 =(char *)( PTR_DAT_004858b8);

  while (puVar3 != (undefined *)0x0) {

    iVar4 = __strcmpi(local_48,*ppuVar8);

    if (iVar4 == 0) {

      iVar4 = __strcmpi((char *)&DAT_0061b858,ppuVar8[1]);

      if (iVar4 != 0) {

        FUN_0044b1d0(0);

      }

      if (DAT_0061b878 != 0) {

        FUN_0044b4e0((char *)(&local_8), 0);

        return local_8;

      }

      break;

    }

    ppuVar1 = ppuVar8 + 2;

    ppuVar8 = ppuVar8 + 2;

    puVar3 = *ppuVar1;

  }

  uVar6 = 0xffffffff;

  do {

    pcVar9 = param_1;

    if (uVar6 == 0) break;

    uVar6 = uVar6 - 1;

    pcVar9 = param_1 + 1;

    cVar2 = *param_1;

    param_1 = pcVar9;

  } while (cVar2 != '\0');

  uVar6 = ~uVar6;

  pcVar9 = pcVar9 + -uVar6;

  pcVar10 = local_108;

  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {

    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;

    pcVar9 = pcVar9 + 4;

    pcVar10 = pcVar10 + 4;

  }

  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {

    *pcVar10 = *pcVar9;

    pcVar9 = pcVar9 + 1;

    pcVar10 = pcVar10 + 1;

  }

  uVar5 = FUN_0044af60(0);

  return uVar5;

}
