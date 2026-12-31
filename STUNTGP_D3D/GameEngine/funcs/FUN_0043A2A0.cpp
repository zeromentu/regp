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
extern int DAT_005df52c;
extern int DAT_005df530;
extern int DAT_005fcb78;
extern int DAT_005fcb7c;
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
void __fastcall FUN_0043d690(undefined2 *param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0043a2a0



void __fastcall FUN_0043a2a0(int param_1,undefined4 param_2)



{

  char cVar1;

  undefined4 uVar2;

  undefined4 uVar3;

  int iVar4;

  char *pcVar5;

  uint uVar6;

  uint uVar7;

  char *pcVar8;

  int local_c;

  int local_8;

  

  DAT_005df528 = 1;

  DAT_005df52c = param_1;

  DAT_005df530 = param_2;

  FUN_0043d420();

  FUN_0043a720();

  DAT_0060d740 = 1;

  DAT_0060d77c = 2;

  DAT_0060d780 = 1;

  DAT_0060d784 = 4;

  iVar4 = *(int *)(param_1 + 0xa8) * 0x18;

  DAT_0060d748 = *(int *)(param_1 + 0xa8) + -1;

  _DAT_0060df6c = 1;

  DAT_0060d730 = *(undefined4 *)(&DAT_005fcb78 + iVar4);

  DAT_0060d74c = *(undefined4 *)(&DAT_005fcb7c + iVar4);

  DAT_0060d764 = *(undefined4 *)(param_1 + 0xac);

  DAT_0060d76c = *(undefined4 *)(param_1 + 0xb0);

  DAT_0060d774 = *(undefined4 *)(param_1 + 0xb8);

  DAT_0060d750 = 0;

  DAT_0060df70 = 0;

  DAT_0060d770 = *(undefined4 *)(param_1 + 0xb4);

  DAT_0060d778 = *(undefined4 *)(param_1 + 0xbc);

  local_8 = param_1 + 4;

  local_c = 6;

  do {

    iVar4 = *(int *)(local_8 + 8) + -1;

    pcVar5 = (char *)0;

    uVar6 = 0xffffffff;

    do {

      pcVar8 = pcVar5;

      if (uVar6 == 0) break;

      uVar6 = uVar6 - 1;

      pcVar8 = pcVar5 + 1;

      cVar1 = *pcVar5;

      pcVar5 = pcVar8;

    } while (cVar1 != '\0');

    uVar6 = ~uVar6;

    pcVar5 = pcVar8 + -uVar6;

    pcVar8 = &DAT_0060d79c + iVar4 * 0x150;

    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {

      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;

      pcVar5 = pcVar5 + 4;

      pcVar8 = pcVar8 + 4;

    }

    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {

      *pcVar8 = *pcVar5;

      pcVar5 = pcVar5 + 1;

      pcVar8 = pcVar8 + 1;

    }

    (&DAT_0060d78c)[iVar4 * 0x54] = 2;

    if (*(int *)(local_8 + -4) == 0) {

      uVar2 = *(undefined4 *)(local_8 + 0x14);

      uVar3 = *(undefined4 *)(local_8 + 0x10);

      (&DAT_0060d790)[iVar4 * 0x54] = 1;

      (&DAT_0060d794)[iVar4 * 0x54] = uVar2;

      (&DAT_0060d798)[iVar4 * 0x54] = uVar3;

    }

    else {

      (&DAT_0060d790)[iVar4 * 0x54] = 0;

      FUN_0043a760(1);

      DAT_0060d754 = iVar4;

    }

    FUN_0043a430(*(undefined4 *)(local_8 + 4),*(undefined4 *)(local_8 + 0xc));

    local_8 = local_8 + 0x1c;

    local_c = local_c + -1;

    if (local_c == 0) {

      FUN_0043d420();

      return;

    }

  } while( true );

}
