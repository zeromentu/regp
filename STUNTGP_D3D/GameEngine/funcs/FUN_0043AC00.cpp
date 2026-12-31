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
extern char DAT_0060d79c;
extern int DAT_005df528;
extern int DAT_005df554;
extern int DAT_005df558;
extern int DAT_005fcb78;
extern int DAT_005fcb84;
extern int DAT_0060d730;
extern int DAT_0060d740;
extern int DAT_0060d748;
extern int DAT_0060d74c;
extern int DAT_0060d750;
extern int DAT_0060d754;
extern int DAT_0060d764;
extern int DAT_0060d76c;
extern int DAT_0060d770;
extern int DAT_0060d774;
extern int DAT_0060d778;
extern int DAT_0060d77c;
extern int DAT_0060d780;
extern int DAT_0060d784;
extern int DAT_0060d78c;
extern int DAT_0060d790;
extern int DAT_0060d794;
extern int DAT_0060d798;
extern int DAT_0060df70;
extern int _DAT_0060df6c;

// Forward declarations for callees
void FUN_0043a430(int param_1,undefined4 param_2);
void FUN_0043a720(void);
void FUN_0043a760(undefined4 param_1);
undefined4 FUN_0043d420(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0043ac00



void __fastcall FUN_0043ac00(int param_1,undefined4 param_2)



{

  char cVar1;

  int iVar2;

  undefined4 uVar3;

  int iVar4;

  uint uVar5;

  uint uVar6;

  char *pcVar7;

  char *pcVar8;

  undefined4 uVar9;

  undefined4 uVar10;

  int *local_10;

  int local_c;

  char *local_8;

  

  DAT_005df528 = 7;

  iVar2 = *(int *)(param_1 + 0xc0);

  DAT_005df554 = param_1;

  DAT_005df558 = param_2;

  FUN_0043d420();

  FUN_0043a720();

  DAT_0060d740 = 0;

  DAT_0060d750 = 0;

  DAT_0060df70 = 0;

  iVar4 = *(int *)(param_1 + 200) * 0x18;

  DAT_0060d748 = *(int *)(param_1 + 200) + -1;

  DAT_0060d76c = 0x1c20;

  DAT_0060d730 = *(undefined4 *)(&DAT_005fcb78 + iVar4);

  DAT_0060d74c = *(undefined4 *)(&DAT_005fcb84 + iVar4);

  DAT_0060d764 = *(undefined4 *)(param_1 + 0xcc);

  DAT_0060d780 = 1;

  _DAT_0060df6c = 1;

  DAT_0060d77c = 2;

  DAT_0060d784 = 4;

  DAT_0060d770 = 36000;

  DAT_0060d774 = 0;

  DAT_0060d778 = 0;

  switch(*(undefined4 *)(param_1 + 0xc4)) {

  case 1:

    DAT_0060d750 = 0;

    break;

  case 2:

    DAT_0060d750 = 2;

    break;

  case 3:

    DAT_0060d750 = 3;

    break;

  case 4:

    DAT_0060d750 = 4;

    break;

  default:

    goto switchD_0043acd3_default;

  }

  local_c = 0;

  if (0 < iVar2) {

    local_8 = (char *)(param_1 + 8);

    local_10 = &DAT_0060d754;

    do {

      uVar5 = 0xffffffff;

      iVar4 = *(int *)(local_8 + -4) + -1;

      pcVar7 = local_8;

      do {

        pcVar8 = pcVar7;

        if (uVar5 == 0) break;

        uVar5 = uVar5 - 1;

        pcVar8 = pcVar7 + 1;

        cVar1 = *pcVar7;

        pcVar7 = pcVar8;

      } while (cVar1 != '\0');

      uVar5 = ~uVar5;

      (&DAT_0060d78c)[iVar4 * 0x54] = 2;

      pcVar7 = pcVar8 + -uVar5;

      pcVar8 = &DAT_0060d79c + iVar4 * 0x150;

      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {

        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;

        pcVar7 = pcVar7 + 4;

        pcVar8 = pcVar8 + 4;

      }

      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {

        *pcVar8 = *pcVar7;

        pcVar7 = pcVar7 + 1;

        pcVar8 = pcVar8 + 1;

      }

      if (*(int *)(local_8 + -8) == 0) {

        uVar9 = *(undefined4 *)(local_8 + 0x14);

        uVar3 = *(undefined4 *)(local_8 + 0x10);

        (&DAT_0060d790)[iVar4 * 0x54] = 1;

        (&DAT_0060d794)[iVar4 * 0x54] = uVar9;

        uVar10 = *(undefined4 *)(local_8 + 0xc);

        uVar9 = *(undefined4 *)(local_8 + 8);

        (&DAT_0060d798)[iVar4 * 0x54] = uVar3;

      }

      else {

        (&DAT_0060d790)[iVar4 * 0x54] = 0;

        FUN_0043a760(local_c + 1);

        uVar10 = 0;

        *local_10 = iVar4;

        uVar9 = *(undefined4 *)(local_8 + 8);

      }

      FUN_0043a430(uVar9,uVar10);

      local_c = local_c + 1;

      local_10 = local_10 + 1;

      local_8 = local_8 + 0x20;

    } while (local_c < iVar2);

  }

  FUN_0043d420();

switchD_0043acd3_default:

  return;

}
