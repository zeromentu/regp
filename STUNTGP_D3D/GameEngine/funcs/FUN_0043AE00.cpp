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
extern int DAT_005df540;
extern int DAT_005fcb78;
extern int DAT_0060d730;
extern int DAT_0060d740;
extern int DAT_0060d748;
extern int DAT_0060d74c;
extern int DAT_0060d750;
extern int DAT_0060d754;
extern int DAT_0060d764;
extern int DAT_0060d768;
extern int DAT_0060d76c;
extern int DAT_0060d770;
extern int DAT_0060d774;
extern int DAT_0060d778;
extern int DAT_0060d77c;
extern int DAT_0060d780;
extern int DAT_0060d784;
extern int DAT_0060d78c;
extern int DAT_0060d790;
extern int DAT_0060df70;
extern int _DAT_005df53c;
extern int _DAT_0060df6c;

// Forward declarations for callees
void FUN_0043a430(int param_1,undefined4 param_2);
void FUN_0043a720(void);
void FUN_0043a760(undefined4 param_1);
undefined4 FUN_0043d420(void);
void __fastcall FUN_0043d690(undefined2 *param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0043ae00



void __fastcall FUN_0043ae00(int param_1,undefined4 param_2)



{

  char cVar1;

  undefined4 uVar2;

  char *pcVar3;

  uint uVar4;

  uint uVar5;

  char *pcVar6;

  

  DAT_005df528 = 4;

  _DAT_005df53c = param_1;

  DAT_005df540 = param_2;

  FUN_0043d420();

  FUN_0043a720();

  DAT_0060d740 = 1;

  DAT_0060d764 = 1;

  DAT_0060d780 = 1;

  _DAT_0060df6c = 1;

  DAT_0060d768 = *(int *)(param_1 + 0x10) * 0x3c;

  DAT_0060d74c = 8;

  DAT_0060d77c = 3;

  DAT_0060d748 = *(int *)(param_1 + 8) + -1;

  DAT_0060d730 = *(undefined4 *)(&DAT_005fcb78 + *(int *)(param_1 + 8) * 0x18);

  DAT_0060d750 = 0;

  DAT_0060df70 = 0;

  DAT_0060d774 = 0;

  DAT_0060d778 = *(undefined4 *)(param_1 + 0xc);

  DAT_0060d784 = 4;

  DAT_0060d76c = 0x1c20;

  DAT_0060d770 = 36000;

  FUN_0043a760(1);

  pcVar3 = (char *)0;

  uVar4 = 0xffffffff;

  do {

    pcVar6 = pcVar3;

    if (uVar4 == 0) break;

    uVar4 = uVar4 - 1;

    pcVar6 = pcVar3 + 1;

    cVar1 = *pcVar3;

    pcVar3 = pcVar6;

  } while (cVar1 != '\0');

  uVar4 = ~uVar4;

  uVar2 = *(undefined4 *)(param_1 + 4);

  pcVar3 = pcVar6 + -uVar4;

  pcVar6 = &DAT_0060d79c;

  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {

    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;

    pcVar3 = pcVar3 + 4;

    pcVar6 = pcVar6 + 4;

  }

  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {

    *pcVar6 = *pcVar3;

    pcVar3 = pcVar3 + 1;

    pcVar6 = pcVar6 + 1;

  }

  DAT_0060d78c = 2;

  DAT_0060d790 = 0;

  FUN_0043a430(uVar2,8);

  DAT_0060d754 = 0;

  FUN_0043d420();

  return;

}
