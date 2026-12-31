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
extern int DAT_004788b0;
extern int DAT_004788c0;
extern int DAT_00478910;
extern int DAT_00478914;
extern int DAT_00478918;
extern int DAT_0047892c;
extern int DAT_00478930;
extern int DAT_00478934;
extern int DAT_005da230;
extern int DAT_005da234;
extern int DAT_005da238;
extern int DAT_005da23c;
extern int DAT_005da240;
extern int DAT_005da244;
extern int DAT_005da248;
extern int DAT_005da24c;
extern int DAT_005da250;
extern int DAT_005da258;
extern int DAT_005da25c;
extern int DAT_005da260;
extern int DAT_00636418;
extern int _DAT_00478948;
extern int _DAT_0047894c;
extern int _DAT_00478950;
extern int _DAT_00478964;
extern int _DAT_00478968;
extern int _DAT_0047896c;
extern void * PTR_DAT_004788a8;

// Forward declarations for callees
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);
void FUN_00434030(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00434090



void FUN_00434090(void)



{

  undefined4 uVar1;

  int iVar2;

  undefined4 uVar3;

  uint uVar4;

  undefined4 *puVar5;

  undefined2 *puVar6;

  int iVar7;

  undefined4 *puVar8;

  

  DAT_005da234 =(int)( FUN_0042e8d0(0, 0));

  DAT_005da238 =(int)( FUN_0042e8d0(0, 0));

  DAT_005da23c =(int)( FUN_0042e8d0(0, 0));

  DAT_005da240 =(int)( FUN_0042e8d0(0, 0));

  DAT_005da244 =(int)( FUN_0042e8d0(0, 0));

  DAT_005da248 =(int)( FUN_0042e8d0(0, 0));

  DAT_00636418 = DAT_005da248;

  FUN_00434030();

  DAT_00478910 = 0xc2480000;

  DAT_00478914 = 0x42480000;

  DAT_00478918 = 0;

  DAT_0047892c = 0x42480000;

  DAT_00478930 = 0x42480000;

  DAT_00478934 = 0;

  _DAT_00478948 = 0x42480000;

  _DAT_0047894c = 0xc2480000;

  _DAT_00478950 = 0;

  _DAT_00478964 = 0xc2480000;

  _DAT_00478968 = 0xc2480000;

  _DAT_0047896c = 0;

  uVar4 = 0;

  puVar6 =(unsigned short *)( DAT_005da250);

  do {

    *puVar6 = (short)uVar4;

    uVar4 = uVar4 + 1;

    puVar6 = puVar6 + 1;

  } while (uVar4 < 0x800);

  puVar5 = (undefined4 *)(DAT_005da23c + 8);

  puVar6 = (undefined2 *)(DAT_005da258 + 10);

  iVar7 = 0x800;

  do {

    puVar5[-2] = 0;

    puVar5[-1] = 0;

    *puVar6 = 0;

    *puVar5 = 0;

    puVar6 = puVar6 + 8;

    puVar5 = puVar5 + 4;

    iVar7 = iVar7 + -1;

  } while (iVar7 != 0);

  iVar7 = 0x200;

  puVar6 = (undefined2 *)(DAT_005da24c + 4);

  do {

    *puVar6 = 0;

    puVar5 =(unsigned int *)( DAT_005da25c);

    uVar3 = DAT_005da240;

    puVar6 = puVar6 + 4;

    iVar7 = iVar7 + -1;

  } while (iVar7 != 0);

  puVar8 =(unsigned int *)( DAT_005da25c);

  for (iVar7 = 0x10; iVar2 = DAT_005da23c, iVar7 != 0; iVar7 = iVar7 + -1) {

    *puVar8 = 0;

    puVar8 = puVar8 + 1;

  }

  *(undefined2 *)puVar5 = 1;

  uVar1 = DAT_005da234;

  *(undefined2 *)((int)puVar5 + 2) = 0;

  puVar5[2] =(unsigned int)( &DAT_004788c0);

  *(undefined2 *)(puVar5 + 8) = 0;

  *(undefined2 *)((int)puVar5 + 0x22) = 0;

  *(undefined2 *)(puVar5 + 9) = 0;

  *(undefined2 *)((int)puVar5 + 0x26) = 0;

  *(undefined2 *)(puVar5 + 10) = 0;

  puVar5[0xb] = uVar3;

  puVar5[0xc] = iVar2;

  puVar5[0xd] = uVar1;

  puVar5[4] = 0;

  puVar5[5] = 0;

  puVar5[6] = 0;

  puVar5 =(unsigned int *)( DAT_005da260);

  puVar8 =(unsigned int *)( DAT_005da260);

  for (iVar7 = 0x1a; iVar2 = DAT_005da23c, iVar7 != 0; iVar7 = iVar7 + -1) {

    *puVar8 = 0;

    puVar8 = puVar8 + 1;

  }

  *(undefined2 *)((int)puVar5 + 2) = 1;

  puVar5[3] = 0;

  puVar5[4] = 0;

  puVar5[5] = 0;

  puVar5[6] = 0;

  *(undefined2 *)(puVar5 + 8) = 0;

  *(undefined2 *)((int)puVar5 + 0x22) = 0;

  puVar5[9] = 1;

  uVar1 = DAT_005da234;

  puVar5[10] =(unsigned int)( &DAT_004788b0);

  puVar5[0xb] = uVar1;

  uVar1 = DAT_005da238;

  puVar5[0xc] = uVar3;

  puVar5[0xd] = iVar2;

  puVar5[0xe] = uVar1;

  uVar3 = DAT_005da244;

  puVar5[0xf] =(unsigned int)( &DAT_004788c0);

  puVar5[0x10] =(unsigned int)( &PTR_DAT_004788a8);

  puVar5[0x11] = uVar3;

  puVar5[0x12] = uVar3;

  puVar5[0x13] = uVar3;

  puVar5[0x14] = uVar3;

  puVar5[0x15] = uVar3;

  puVar5[0x16] = 0;

  puVar5[0x17] = 0;

  puVar5[0x18] =(unsigned int)( &DAT_005da230);

  return;

}
