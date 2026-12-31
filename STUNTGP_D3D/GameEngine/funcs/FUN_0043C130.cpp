#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#pragma comment(linker, "/OPT:NOREF")
#pragma auto_inline(off)
#pragma inline_depth(0)

typedef char undefined;
typedef unsigned char byte;
typedef unsigned int uint;
typedef unsigned short ushort;
typedef __int64 longlong;
typedef unsigned __int64 ulonglong;
typedef long double float10;
typedef int code(...);

// Extern globals used by this function
extern int DAT_00479420;
extern int DAT_00479422;
extern int DAT_00479424;
extern int DAT_00479426;
extern int DAT_00479428;
extern int DAT_0047942a;
extern int DAT_0047942c;
extern int DAT_0047942e;
extern int DAT_00479430;
extern int DAT_00479432;
extern int DAT_00479434;
extern int DAT_00479436;
extern int DAT_00479438;
extern int DAT_0047943a;
extern int DAT_0047943c;
extern int DAT_0047943e;
extern int DAT_00479440;
extern int DAT_00479442;
extern int DAT_00479444;
extern int DAT_00479446;
extern int DAT_00479448;
extern int DAT_0047944a;
extern int DAT_0047944c;
extern int DAT_0047944e;
extern int DAT_00479450;
extern int DAT_00479452;
extern unsigned short DAT_005df678;
extern unsigned short DAT_005df8d8;
extern unsigned short DAT_005dfbfc;
extern unsigned short DAT_005e1360;
extern unsigned int DAT_005e0f7c;
extern unsigned int DAT_005e12bc;
extern unsigned int DAT_005e130c;

// FUNCTION: STUNTGP_D3D 0x0043c130
void FUN_0043c130(void)



{

  undefined2 uVar1;

  undefined1 uVar2;

  undefined1 uVar3;

  undefined1 uVar4;

  undefined2 *puVar5;

  undefined4 *puVar6;

  undefined4 *puVar7;

  int iVar8;

  undefined2 *puVar9;

  

  uVar3 = DAT_00479426;

  uVar2 = DAT_00479422;

  puVar9 = &DAT_005df678;

  do {

    uVar1 = DAT_00479420;

    *(undefined4 *)(puVar9 + -2) = 0x1c20;

    *puVar9 = uVar1;

    uVar1 = DAT_00479424;

    *(undefined1 *)(puVar9 + 1) = uVar2;

    *(undefined4 *)(puVar9 + 2) = 36000;

    puVar9[4] = uVar1;

    uVar1 = DAT_00479428;

    *(undefined1 *)(puVar9 + 5) = uVar3;

    *(undefined4 *)(puVar9 + 6) = 0;

    puVar9[8] = uVar1;

    *(undefined1 *)(puVar9 + 9) = DAT_0047942a;

    uVar1 = DAT_0047942c;

    *(undefined4 *)(puVar9 + 10) = 0;

    puVar5 = puVar9 + 0x10;

    puVar9[0xc] = uVar1;

    *(undefined1 *)(puVar9 + 0xd) = DAT_0047942e;

    uVar4 = DAT_00479432;

    puVar9 = puVar5;

  } while ((int)puVar5 < 0x5df8d8);

  puVar9 = &DAT_005df8d8;

  do {

    uVar1 = DAT_00479430;

    *(undefined4 *)(puVar9 + -2) = 0;

    puVar5 = puVar9 + 4;

    *puVar9 = uVar1;

    *(undefined1 *)(puVar9 + 1) = uVar4;

    uVar2 = DAT_00479436;

    puVar9 = puVar5;

  } while ((int)puVar5 < 0x5dfbf8);

  puVar9 = &DAT_005e1360;

  do {

    uVar1 = DAT_00479434;

    *(undefined4 *)(puVar9 + -2) = 0;

    puVar5 = puVar9 + 4;

    *puVar9 = uVar1;

    *(undefined1 *)(puVar9 + 1) = uVar2;

    puVar9 = puVar5;

  } while ((int)puVar5 < 0x5e1680);

  puVar9 = &DAT_005dfbfc;

  do {

    *(undefined4 *)(puVar9 + -4) = 0;

    iVar8 = 10;

    puVar5 = puVar9;

    do {

      uVar1 = DAT_00479438;

      *(undefined4 *)(puVar5 + -2) = 0x1c20;

      *puVar5 = uVar1;

      iVar8 = iVar8 + -1;

      *(undefined1 *)(puVar5 + 1) = DAT_0047943a;

      uVar3 = DAT_00479442;

      uVar2 = DAT_0047943e;

      puVar5 = puVar5 + 4;

    } while (iVar8 != 0);

    puVar9 = puVar9 + 0x2a;

  } while ((int)puVar9 < 0x5e0430);

  puVar7 = &DAT_005e0f7c;

  do {

    *(undefined2 *)(puVar7 + 1) = DAT_0047943c;

    uVar1 = DAT_00479440;

    *(undefined1 *)((int)puVar7 + 6) = uVar2;

    *puVar7 = 0x1c20;

    *(undefined2 *)(puVar7 + 3) = uVar1;

    uVar1 = DAT_00479444;

    *(undefined1 *)((int)puVar7 + 0xe) = uVar3;

    puVar7[2] = 36000;

    *(undefined2 *)(puVar7 + 5) = uVar1;

    *(undefined1 *)((int)puVar7 + 0x16) = DAT_00479446;

    uVar1 = DAT_00479448;

    puVar7[4] = 0;

    puVar6 = puVar7 + 8;

    *(undefined2 *)(puVar7 + 7) = uVar1;

    *(undefined1 *)((int)puVar7 + 0x1e) = DAT_0047944a;

    puVar7[6] = 0;

    uVar4 = DAT_0047944e;

    puVar7 = puVar6;

  } while ((int)puVar6 < 0x5e129c);

  puVar7 = &DAT_005e12bc;

  do {

    puVar6 = puVar7 + 2;

    *(undefined2 *)(puVar7 + 1) = DAT_0047944c;

    *(undefined1 *)((int)puVar7 + 6) = uVar4;

    *puVar7 = 0;

    uVar2 = DAT_00479452;

    puVar7 = puVar6;

  } while ((int)puVar6 < 0x5e130c);

  puVar7 = &DAT_005e130c;

  do {

    puVar6 = puVar7 + 2;

    *(undefined2 *)(puVar7 + 1) = DAT_00479450;

    *(undefined1 *)((int)puVar7 + 6) = uVar2;

    *puVar7 = 0;

    puVar7 = puVar6;

  } while ((int)puVar6 < 0x5e135c);

  return;

}
