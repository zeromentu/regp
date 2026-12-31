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
extern int DAT_005df528;
extern int DAT_005df52c;
extern int DAT_005df530;
extern int DAT_005df538;
extern int DAT_005df540;
extern int DAT_005df544;
extern int DAT_005df548;
extern int DAT_005df54c;
extern int DAT_005df550;
extern int DAT_005df554;
extern int DAT_005df558;
extern int DAT_005df5d0;
extern int DAT_005df5dc;
extern int DAT_005df5e0;
extern int DAT_005df5e4;
extern int DAT_0060d734;
extern int DAT_0060d738;
extern int DAT_0060d73c;
extern int DAT_0060d778;
extern int DAT_0060d77c;
extern int DAT_0060d780;
extern int DAT_0060d784;
extern int DAT_0060d788;
extern int DAT_0060d8cc;
extern int DAT_0060d8d8;
extern int DAT_0060df74;
extern int DAT_0060df84;
extern int DAT_0060df8c;
extern int DAT_0060df94;

// Forward declarations for callees
int __fastcall FUN_0043d790(int param_1,int param_2,int param_3);

// FUNCTION: STUNTGP_D3D 0x00439e90
void FUN_00439e90(void)



{

  uint uVar1;

  int iVar2;

  uint *puVar3;

  uint *puVar4;

  uint *puVar5;

  uint *puVar6;

  uint uVar7;

  uint uVar8;

  int iVar9;

  uint *puVar10;

  uint *puVar11;

  int iVar12;

  int iVar13;

  int *piVar14;

  int iVar15;

  

  DAT_005df5e4 = DAT_0060d73c;

  DAT_005df5e0 = DAT_0060d738;

  DAT_005df5dc = DAT_0060d734;

  DAT_005df5dc = FUN_0043d790(100, 0, 0);

  DAT_005df5e0 = FUN_0043d790(100, 0, 0);

  iVar9 = FUN_0043d790(100, 0, 0);

  uVar7 = DAT_0060d8d8;

  uVar1 = DAT_0060d8cc;

  puVar6 =(unsigned int *)( DAT_005df558);

  iVar2 = DAT_005df554;

  puVar5 =(unsigned int *)( DAT_005df550);

  iVar15 = DAT_005df54c;

  puVar4 =(unsigned int *)( DAT_005df548);

  iVar12 = DAT_005df544;

  puVar3 =(unsigned int *)( DAT_005df540);

  puVar10 =(unsigned int *)( DAT_005df538);

  puVar11 =(unsigned int *)( DAT_005df530);

  iVar13 = DAT_005df52c;

  DAT_005df5e0 = DAT_005df5e0 - DAT_005df5e0 % 10;

  DAT_005df5dc = DAT_005df5dc - DAT_005df5dc % 10;

  DAT_005df5d0 = DAT_0060df94;

  DAT_005df5e4 = iVar9 - iVar9 % 10;

  switch(DAT_005df528) {

  case 1:

    puVar10 =(unsigned int *)( DAT_005df530 + 3);

    *(float *)DAT_005df530 = (uint)(DAT_0060d788 == 1);

    piVar14 = (int *)(iVar13 + 0xc);

    iVar13 = 6;

    do {

      iVar12 = *piVar14;

      puVar10[-1] = (&DAT_0060d77c)[iVar12 * 0x54];

      *puVar10 = (&DAT_0060d780)[iVar12 * 0x54];

      puVar10[1] = (&DAT_0060d784)[iVar12 * 0x54];

      uVar1 = (&DAT_0060d778)[iVar12 * 0x54];

      puVar10[2] = (&DAT_0060d788)[iVar12 * 0x54];

      puVar10[-2] = uVar1;

      if ((*puVar11 == 0) && (((int)uVar1 < 1 || (6 < (int)uVar1)))) {

        puVar10[-2] = 6;

      }

      piVar14 = piVar14 + 7;

      puVar10 = puVar10 + 5;

      iVar13 = iVar13 + -1;

    } while (iVar13 != 0);

    DAT_005df528 = 0;

    return;

  case 3:

    *(float *)DAT_005df538 = (uint)(DAT_0060d788 == 1);

    uVar7 = DAT_0060df74;

    puVar10[4] = uVar1;

    uVar8 = DAT_0060df8c;

    puVar10[1] = uVar7;

    uVar1 = DAT_0060df84;

    puVar10[2] = uVar8;

    puVar10[3] = uVar1;

    DAT_005df528 = 0;

    return;

  case 4:

    *(float *)DAT_005df540 = (uint)(DAT_0060d788 == 1);

    puVar3[1] = uVar7;

    DAT_005df528 = 0;

    return;

  case 5:

    puVar11 =(unsigned int *)( DAT_005df548 + 3);

    *(float *)DAT_005df548 = (uint)(DAT_0060d788 == 1);

    piVar14 = (int *)(iVar12 + 0x138);

    iVar13 = 6;

    do {

      iVar12 = *piVar14;

      puVar11[-1] = (&DAT_0060d77c)[iVar12 * 0x54];

      *puVar11 = (&DAT_0060d780)[iVar12 * 0x54];

      puVar11[1] = (&DAT_0060d784)[iVar12 * 0x54];

      uVar1 = (&DAT_0060d778)[iVar12 * 0x54];

      puVar11[2] = (&DAT_0060d788)[iVar12 * 0x54];

      puVar11[-2] = uVar1;

      if ((*puVar4 == 0) && (((int)uVar1 < 1 || (6 < (int)uVar1)))) {

        puVar11[-2] = 6;

      }

      piVar14 = piVar14 + 7;

      puVar11 = puVar11 + 5;

      iVar13 = iVar13 + -1;

    } while (iVar13 != 0);

    DAT_005df528 = 0;

    return;

  case 6:

    *(float *)DAT_005df550 = (uint)(DAT_0060d788 == 1);

    uVar1 = *(uint *)(iVar15 + 0x30);

    iVar13 = 0;

    puVar5[0x15] = uVar1;

    if (0 < (int)uVar1) {

      puVar11 = puVar5 + 3;

      piVar14 = (int *)(iVar15 + 8);

      do {

        iVar12 = *piVar14;

        puVar11[-1] = (&DAT_0060d77c)[iVar12 * 0x54];

        *puVar11 = (&DAT_0060d780)[iVar12 * 0x54];

        puVar11[1] = (&DAT_0060d784)[iVar12 * 0x54];

        uVar1 = (&DAT_0060d778)[iVar12 * 0x54];

        puVar11[2] = (&DAT_0060d788)[iVar12 * 0x54];

        puVar11[-2] = uVar1;

        if ((*puVar5 == 0) && (((int)uVar1 < 1 || (6 < (int)uVar1)))) {

          puVar11[-2] = 6;

        }

        iVar13 = iVar13 + 1;

        piVar14 = piVar14 + 3;

        puVar11 = puVar11 + 5;

      } while (iVar13 < (int)puVar5[0x15]);

      DAT_005df528 = 0;

      return;

    }

    break;

  case 7:

    *(float *)DAT_005df558 = (uint)(DAT_0060d788 == 1);

    puVar6[0x1f] = *(uint *)(iVar2 + 0xc0);

    iVar13 = 0;

    if (0 < (int)((int *)DAT_005df558)[0x1f]) {

      iVar12 = 0;

      iVar15 = 0;

      do {

        iVar2 = *(int *)(DAT_005df554 + 4 + iVar15);

        *(undefined4 *)((int)DAT_005df558 + iVar12 + 8) = (&DAT_0060d77c)[iVar2 * 0x54];

        *(undefined4 *)((int)DAT_005df558 + iVar12 + 0xc) = (&DAT_0060d780)[iVar2 * 0x54];

        *(undefined4 *)((int)DAT_005df558 + iVar12 + 0x10) = (&DAT_0060d784)[iVar2 * 0x54];

        *(int *)((int)DAT_005df558 + iVar12 + 0x14) = (&DAT_0060d788)[iVar2 * 0x54];

        *(undefined4 *)((int)DAT_005df558 + iVar12 + 4) = (&DAT_0060d778)[iVar2 * 0x54];

        if ((*(float *)DAT_005df558 == 0) &&

           (((int)(&DAT_0060d778)[iVar2 * 0x54] < 1 || (6 < (int)(&DAT_0060d778)[iVar2 * 0x54])))) {

          *(undefined4 *)((int)DAT_005df558 + iVar12 + 4) = 6;

        }

        iVar13 = iVar13 + 1;

        iVar15 = iVar15 + 0x20;

        iVar12 = iVar12 + 0x14;

      } while (iVar13 < (int)((int *)DAT_005df558)[0x1f]);

    }

  }

  DAT_005df528 = 0;

  return;

}
