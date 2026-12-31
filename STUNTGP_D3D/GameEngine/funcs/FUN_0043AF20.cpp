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
extern int DAT_005df544;
extern int DAT_005df548;
extern int DAT_005fcb78;
extern int DAT_005fcb8c;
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
int FUN_00436410(void);
void FUN_0043a430(int param_1,undefined4 param_2);
int FUN_0043a4a0(int, int, int);
void FUN_0043a720(void);
void FUN_0043a760(undefined4 param_1);
undefined4 FUN_0043d420(void);
void __fastcall FUN_0043d690(undefined2 *param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0043af20



void __fastcall FUN_0043af20(int param_1,undefined4 param_2)



{

  char cVar1;

  undefined4 uVar2;

  undefined4 uVar3;

  undefined4 uVar4;

  int iVar5;

  char *pcVar6;

  uint uVar7;

  uint uVar8;

  char *pcVar9;

  int local_c;

  int local_8;

  

  DAT_005df528 = 5;

  DAT_005df544 = param_1;

  DAT_005df548 = param_2;

  FUN_00436410();

  FUN_0043d420();

  FUN_0043a720();

  DAT_0060d740 = 1;

  DAT_0060d780 = 1;

  _DAT_0060df6c = 1;

  DAT_0060d76c = *(undefined4 *)(param_1 + 0x1dc);

  DAT_0060d77c = 2;

  iVar5 = *(int *)(param_1 + 0x1d4) * 0x18;

  DAT_0060d748 = *(int *)(param_1 + 0x1d4) + -1;

  DAT_0060d730 = *(undefined4 *)(&DAT_005fcb78 + iVar5);

  DAT_0060d74c = *(undefined4 *)(&DAT_005fcb8c + iVar5);

  DAT_0060d778 = *(undefined4 *)(param_1 + 0x1e8);

  DAT_0060d764 = *(undefined4 *)(param_1 + 0x1d8);

  DAT_0060d774 = *(undefined4 *)(param_1 + 0x1e4);

  DAT_0060d750 = 0;

  DAT_0060df70 = 0;

  DAT_0060d770 = *(undefined4 *)(param_1 + 0x1e0);

  local_8 = param_1 + 0x130;

  DAT_0060d784 = 4;

  local_c = 6;

  do {

    iVar5 = *(int *)(local_8 + 8) + -1;

    pcVar6 = (char *)0;

    uVar7 = 0xffffffff;

    do {

      pcVar9 = pcVar6;

      if (uVar7 == 0) break;

      uVar7 = uVar7 - 1;

      pcVar9 = pcVar6 + 1;

      cVar1 = *pcVar6;

      pcVar6 = pcVar9;

    } while (cVar1 != '\0');

    uVar7 = ~uVar7;

    pcVar6 = pcVar9 + -uVar7;

    pcVar9 = &DAT_0060d79c + iVar5 * 0x150;

    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {

      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;

      pcVar6 = pcVar6 + 4;

      pcVar9 = pcVar9 + 4;

    }

    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {

      *pcVar9 = *pcVar6;

      pcVar6 = pcVar6 + 1;

      pcVar9 = pcVar9 + 1;

    }

    (&DAT_0060d78c)[iVar5 * 0x54] = 2;

    if (*(int *)(local_8 + -4) == 0) {

      uVar2 = *(undefined4 *)(local_8 + 0x14);

      uVar3 = *(undefined4 *)(local_8 + 0xc);

      uVar4 = *(undefined4 *)(local_8 + 0x10);

      (&DAT_0060d790)[iVar5 * 0x54] = 1;

      (&DAT_0060d794)[iVar5 * 0x54] = uVar2;

      uVar2 = *(undefined4 *)(local_8 + 4);

      (&DAT_0060d798)[iVar5 * 0x54] = uVar4;

      FUN_0043a430(uVar2,uVar3);

    }

    else {

      FUN_0043a760(1);

      uVar2 = *(undefined4 *)(local_8 + 0xc);

      uVar3 = *(undefined4 *)(local_8 + 4);

      DAT_0060d754 = iVar5;

      (&DAT_0060d790)[iVar5 * 0x54] = 0;

      FUN_0043a4a0(param_1,uVar3,uVar2);

    }

    local_8 = local_8 + 0x1c;

    local_c = local_c + -1;

    if (local_c == 0) {

      FUN_0043d420();

      return;

    }

  } while( true );

}
