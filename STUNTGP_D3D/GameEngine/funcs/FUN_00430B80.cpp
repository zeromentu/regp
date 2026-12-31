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
extern int DAT_00489714;
extern int DAT_00489718;
extern int DAT_00571fd4;
extern int DAT_005895b0;

// Forward declarations for callees
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);
int __fastcall FUN_0042e980(int param_1);
void __fastcall FUN_00430280(byte *param_1,ushort *param_2,int param_3,int param_4);
int FUN_004623c0(int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s__s_TGA_0047885c[];
extern char s_D__Game_Graphics24__0048491c[];

// FUNCTION: STUNTGP_D3D 0x00430b80
undefined4 * __fastcall FUN_00430b80(undefined4 param_1)



{

  undefined4 *puVar1;

  uint uVar2;

  uint uVar3;

  undefined4 *puVar4;

  undefined1 local_88 [128];

  undefined4 *local_8;

  

  puVar1 = (undefined4 *)FUN_0042e8d0(0, 0);

  FUN_0046280c(local_88,(unsigned int)(s__s__s_TGA_0047885c),(unsigned char)(s_D__Game_Graphics24__0048491c));

  FUN_004623c0((int)(&DAT_00571fd4));

  FUN_00430280((unsigned char *)(DAT_00489714),(unsigned short *)(DAT_00489718), 0, 0);

  uVar2 = DAT_00489714 * DAT_00489718;

  uVar3 = uVar2 * 2;

  DAT_005895b0 = DAT_005895b0 + uVar3;

  local_8 = (undefined4 *)FUN_0042e8d0(0, 0);

  puVar4 = local_8;

  for (uVar2 = (uVar2 & 0x7fffffff) >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {

    *puVar4 = *puVar1;

    puVar1 = puVar1 + 1;

    puVar4 = puVar4 + 1;

  }

  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {

    *(undefined1 *)puVar4 = *(undefined1 *)puVar1;

    puVar1 = (undefined4 *)((int)puVar1 + 1);

    puVar4 = (undefined4 *)((int)puVar4 + 1);

  }

  FUN_0042e980(0);

  return local_8;

}
