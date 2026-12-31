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
extern char DAT_0060f050;
extern int DAT_0060f034;
extern int DAT_0060f038;
extern int DAT_0060f03c;
extern int DAT_0060f040;

// Forward declarations for callees
char __fastcall FUN_004199d0(char *param_1,int param_2);
void __fastcall FUN_00419a40(int param_1);
void __fastcall FUN_0041aac0(short *param_1);

// FUNCTION: STUNTGP_D3D 0x00419a60
void __fastcall FUN_00419a60(int param_1,int param_2)



{

  char cVar1;

  undefined2 uVar2;

  undefined2 uVar3;

  undefined2 uVar4;

  int iVar5;

  undefined4 uVar6;

  uint uVar7;

  uint uVar8;

  char *pcVar9;

  char *pcVar10;

  

  FUN_0041aac0(0);

  uVar6 =(unsigned int)0;

  *(undefined4 *)(param_2 + 0x14) = 1;

  uVar7 = FUN_004199d0(0, 0);

  *(uint *)(param_2 + 0x28) = uVar7 & 0xff;

  *(undefined4 *)(param_2 + 0x3c) = uVar6;

  uVar7 = 0xffffffff;

  iVar5 = (param_1 + -0x49a1f8) / 0x7724;

  pcVar9 = &DAT_0060f050 + iVar5 * 100;

  do {

    pcVar10 = pcVar9;

    if (uVar7 == 0) break;

    uVar7 = uVar7 - 1;

    pcVar10 = pcVar9 + 1;

    cVar1 = *pcVar9;

    pcVar9 = pcVar10;

  } while (cVar1 != '\0');

  uVar7 = ~uVar7;

  pcVar9 = pcVar10 + -uVar7;

  pcVar10 = (char *)(param_2 + 0x2c);

  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {

    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;

    pcVar9 = pcVar9 + 4;

    pcVar10 = pcVar10 + 4;

  }

  uVar2 = *(undefined2 *)(&DAT_0060f038 + iVar5 * 0x19);

  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {

    *pcVar10 = *pcVar9;

    pcVar9 = pcVar9 + 1;

    pcVar10 = pcVar10 + 1;

  }

  *(undefined2 *)(param_2 + 0x20) = *(undefined2 *)(&DAT_0060f034 + iVar5 * 100);

  uVar3 = *(undefined2 *)(&DAT_0060f03c + iVar5 * 0x19);

  uVar4 = *(undefined2 *)(&DAT_0060f040 + iVar5 * 0x19);

  *(undefined2 *)(param_2 + 0x22) = uVar2;

  *(undefined2 *)(param_2 + 0x26) = uVar3;

  *(undefined2 *)(param_2 + 0x24) = uVar4;

  return;

}
