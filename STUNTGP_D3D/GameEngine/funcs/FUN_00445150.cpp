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
extern int DAT_0060d794;
extern int DAT_0060d7b8;
extern int DAT_0060df80;
extern int DAT_0060df84;
extern int DAT_0060df8c;
extern int _DAT_0060dba0;
extern int _DAT_0060dba4;
extern int _DAT_0060dba8;
extern int _DAT_0060dbac;
extern int _DAT_0060dcf0;
extern int _DAT_0060dcf4;
extern int _DAT_0060dcf8;
extern int _DAT_0060dcfc;
extern int _DAT_0060df78;
extern int _DAT_0060df7c;
extern int _DAT_0060df88;
extern int DAT_0060d78c;
extern unsigned int DAT_0060d8e0;
extern unsigned int DAT_0060db7c;
extern unsigned int DAT_0060dccc;

// Forward declarations for callees
int __fastcall FUN_0042f1f0(int param_1);
void FUN_00442ef0(void);
void __fastcall FUN_00442f60(undefined4 *param_1);
int FUN_00443010(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00445150



void FUN_00445150(void)



{

  uint uVar1;

  undefined4 *puVar2;

  undefined4 *puVar3;

  int iVar4;

  int iVar5;

  undefined4 *puVar6;

  undefined4 *puVar7;

  

  if (DAT_0060d7b8 == 8) {

    DAT_0060d7b8 = 0;

  }

  else if (DAT_0060d7b8 != 0) goto LAB_00445181;

  uVar1 = FUN_0042f1f0(0);

  DAT_0060d7b8 = ((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) + 2;

LAB_00445181:

  DAT_0060d794 = 1;

  puVar2 = &DAT_0060d8e0;

  do {

    puVar3 = puVar2 + 0x54;

    puVar6 =(unsigned int *)( &DAT_0060d78c);

    puVar7 = puVar2 + -1;

    for (iVar4 = 0x54; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar7 = *puVar6;

      puVar6 = puVar6 + 1;

      puVar7 = puVar7 + 1;

    }

    *puVar2 = 2;

    iVar4 = DAT_0060df8c;

    puVar2 = puVar3;

  } while ((int)puVar3 < 0x60db80);

  if (DAT_0060df8c == 0) {

    puVar2 =(unsigned int *)( &DAT_0060d78c);

    puVar6 = &DAT_0060db7c;

    for (iVar4 = 0x54; iVar4 != 0; iVar4 = iVar4 + -1) {

      *puVar6 = *puVar2;

      puVar2 = puVar2 + 1;

      puVar6 = puVar6 + 1;

    }

  }

  else {

    FUN_00443010();

    DAT_0060df84 = 0;

    DAT_0060df8c = 0;

    _DAT_0060df88 = 0;

    _DAT_0060dba0 = (uint)*(ushort *)(iVar4 + 0x20);

    puVar2 =(unsigned int *)( &DAT_0060d78c);

    puVar6 = &DAT_0060db7c;

    for (iVar5 = 0x54; iVar5 != 0; iVar5 = iVar5 + -1) {

      *puVar6 = *puVar2;

      puVar2 = puVar2 + 1;

      puVar6 = puVar6 + 1;

    }

    _DAT_0060dba4 = (uint)*(ushort *)(iVar4 + 0x22);

    _DAT_0060dbac = (uint)*(ushort *)(iVar4 + 0x26);

    _DAT_0060dba8 = (uint)*(ushort *)(iVar4 + 0x24);

  }

  iVar5 = 4;

  FUN_00442ef0();

  iVar4 = DAT_0060df80;

  if (DAT_0060df80 != 0) {

    FUN_00442f60(0);

    _DAT_0060df78 = 0;

    DAT_0060df80 = 0;

    _DAT_0060df7c = 0;

    _DAT_0060dcfc = (uint)*(ushort *)(iVar4 + 0x26);

    puVar2 =(unsigned int *)( &DAT_0060d78c);

    puVar6 = &DAT_0060dccc;

    for (iVar5 = 0x54; iVar5 != 0; iVar5 = iVar5 + -1) {

      *puVar6 = *puVar2;

      puVar2 = puVar2 + 1;

      puVar6 = puVar6 + 1;

    }

    _DAT_0060dcf0 = (uint)*(ushort *)(iVar4 + 0x20);

    _DAT_0060dcf4 = (uint)*(ushort *)(iVar4 + 0x22);

    _DAT_0060dcf8 = 1;

    iVar5 = 5;

  }

  puVar2 =(unsigned int *)( &DAT_0060d78c + iVar5 * 0x54);

  for (uVar1 = iVar5 * -0x150 + 0x7e0U >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {

    *puVar2 = 0;

    puVar2 = puVar2 + 1;

  }

  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {

    *(undefined1 *)puVar2 = 0;

    puVar2 = (undefined4 *)((int)puVar2 + 1);

  }

  return;

}
