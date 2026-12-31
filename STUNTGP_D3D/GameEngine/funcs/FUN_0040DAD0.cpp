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
extern int DAT_00473908;
extern int DAT_00473940;
extern int DAT_00473978;
extern int DAT_004739b0;
extern int DAT_004739e8;
extern int DAT_0049a1f8;
extern int DAT_0049a44c;
extern int DAT_0049c474;
extern int DAT_0049c478;
extern int DAT_0049c47c;
extern int DAT_0049c480;
extern int DAT_0049c484;
extern int DAT_0049c488;
extern int DAT_0049c498;
extern int DAT_0049c49c;
extern int DAT_0049c4a0;
extern int DAT_0049c4a2;
extern int DAT_0049c4a6;
extern int DAT_0049c4aa;
extern int DAT_004d5bb8;
extern int DAT_0061294c;
extern int DAT_0062d594;
extern int _DAT_00576b6c;
extern unsigned int DAT_0062d728;

// Forward declarations for callees
void __fastcall FUN_0040c780(int param_1);
void __fastcall FUN_0040c8f0(int param_1);
void __fastcall FUN_0040ca60(int param_1);
void FUN_0040d860(void);
void __fastcall FUN_00410a10(int param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0040dad0



void FUN_0040dad0(void)



{

  int iVar1;

  undefined1 uVar2;

  int iVar3;

  int iVar4;

  undefined4 *puVar5;

  int *piVar6;

  undefined4 *local_c;

  

  if (DAT_0061294c == 1) {

    FUN_0040d860();

    return;

  }

  piVar6 = &DAT_0062d594;

  local_c = &DAT_0062d728;

  do {

    if (((piVar6[-5] != 1) || (piVar6[-3] != 0)) || (piVar6[1] == 0xffff)) goto LAB_0040dce6;

    *(undefined4 *)((int)local_c + 7) = *local_c;

    *(undefined2 *)((int)local_c + 0xb) = *(undefined2 *)(local_c + 1);

    *(undefined1 *)((int)local_c + 0xd) = *(undefined1 *)((int)local_c + 6);

    *local_c = 0;

    *(undefined2 *)(local_c + 1) = 0;

    *(undefined1 *)((int)local_c + 6) = 0;

    iVar3 = piVar6[1];

    iVar1 = iVar3 * 0x7724;

    DAT_004d5bb8 =(int)( &DAT_0049a1f8 + iVar3 * 0x1dc9);

    if (*(int *)(&DAT_0049c478 + iVar3 * 0x7724) == 0) goto LAB_0040dce6;

    *(undefined4 *)(&DAT_0049c498 + iVar1) = *(undefined4 *)(&DAT_0049c4a2 + iVar1);

    *(undefined4 *)(&DAT_0049c49c + iVar1) = *(undefined4 *)(&DAT_0049c4a6 + iVar1);

    *(undefined2 *)(&DAT_0049c4a0 + iVar1) = *(undefined2 *)(&DAT_0049c4aa + iVar1);

    *(undefined4 *)(&DAT_0049c4a2 + iVar1) = 0;

    *(undefined4 *)(&DAT_0049c4a6 + iVar1) = 0;

    *(undefined2 *)(&DAT_0049c4aa + iVar1) = 0;

    _DAT_00576b6c =(int)( piVar6 + 6);

    switch(local_c[-0x67]) {

    case 1:

      iVar4 = *piVar6;

      (&DAT_0049c474)[iVar3 * 0x1dc9] = 2;

      (&DAT_0049a44c)[iVar3 * 0x1dc9] = 0x3f800000;

      iVar4 = iVar4 * 0xd;

      *(undefined4 *)(&DAT_0049c47c + iVar1) = *(undefined4 *)(&DAT_00473908 + iVar4);

      *(undefined4 *)(&DAT_0049c480 + iVar1) = *(undefined4 *)(iVar4 + 0x47390c);

      *(undefined4 *)(&DAT_0049c484 + iVar1) = *(undefined4 *)(iVar4 + 0x473910);

      (&DAT_0049c488)[iVar1] = *(undefined1 *)(iVar4 + 0x473914);

      FUN_0040c8f0(0);

      break;

    case 2:

      iVar4 = *piVar6;

      (&DAT_0049c474)[iVar3 * 0x1dc9] = 0;

      (&DAT_0049a44c)[iVar3 * 0x1dc9] = 0x3f800000;

      puVar5 = (undefined4 *)(&DAT_00473940 + iVar4 * 0xd);

      goto LAB_0040dc6d;

    case 3:

      iVar4 = *piVar6;

      (&DAT_0049c474)[iVar3 * 0x1dc9] = 3;

      (&DAT_0049a44c)[iVar3 * 0x1dc9] = 0x3f4ccccd;

      puVar5 = (undefined4 *)(&DAT_004739b0 + iVar4 * 0xd);

      goto LAB_0040dc6d;

    case 4:

    case 6:

      iVar4 = *piVar6;

      (&DAT_0049c474)[iVar3 * 0x1dc9] = 4;

      (&DAT_0049a44c)[iVar3 * 0x1dc9] = 0x3f800000;

      iVar4 = iVar4 * 0xd;

      *(undefined4 *)(&DAT_0049c47c + iVar1) = *(undefined4 *)(&DAT_004739e8 + iVar4);

      *(undefined4 *)(&DAT_0049c480 + iVar1) = *(undefined4 *)(iVar4 + 0x4739ec);

      *(undefined4 *)(&DAT_0049c484 + iVar1) = *(undefined4 *)(iVar4 + 0x4739f0);

      (&DAT_0049c488)[iVar1] = *(undefined1 *)(iVar4 + 0x4739f4);

      FUN_0040ca60(0);

      break;

    case 5:

      iVar4 = *piVar6;

      (&DAT_0049c474)[iVar3 * 0x1dc9] = 1;

      (&DAT_0049a44c)[iVar3 * 0x1dc9] = 0x3f800000;

      puVar5 = (undefined4 *)(&DAT_00473978 + iVar4 * 0xd);

LAB_0040dc6d:

      *(undefined4 *)(&DAT_0049c47c + iVar1) = *puVar5;

      *(undefined4 *)(&DAT_0049c480 + iVar1) = puVar5[1];

      uVar2 = *(undefined1 *)(puVar5 + 3);

      *(undefined4 *)(&DAT_0049c484 + iVar1) = puVar5[2];

      (&DAT_0049c488)[iVar1] = uVar2;

      FUN_0040c780(0);

    }

    if (local_c[-0x62] == 2) {

      FUN_00410a10(0);

    }

LAB_0040dce6:

    piVar6 = piVar6 + 0x77;

    local_c = local_c + 0x77;

    if (0x62de97 < (int)local_c) {

      return;

    }

  } while( true );

}
