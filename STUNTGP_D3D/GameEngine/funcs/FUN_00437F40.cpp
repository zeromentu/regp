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
extern int DAT_004793d4;
extern int DAT_00576c38;
extern int DAT_00576c3c;
extern int DAT_005df520;
extern int DAT_005df524;
extern int _DAT_00576c40;
extern int _DAT_00576c44;
extern int _DAT_00576c48;
extern int _DAT_00576c4c;
extern int _DAT_00576c50;
extern int _DAT_00576c54;
extern int _DAT_00576c58;
extern int _DAT_00576c5c;
extern int _DAT_00576c60;
extern int _DAT_00576c64;
extern int _DAT_00576c68;
extern int _DAT_005df518;

// Forward declarations for callees
void FUN_004291a0(undefined4 param_1);
int FUN_004291f0(int, int, int, int, int, int);
void __fastcall FUN_00432e00(undefined4 *param_1);
undefined4 __fastcall FUN_00438130(int param_1,float param_2);
int FUN_00438950(int);
int FUN_00441240(void);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00437f40



void __fastcall FUN_00437f40(int param_1,int param_2)



{

  uint uVar1;

  float fVar2;

  int iVar3;

  uint uVar4;

  float10 fVar5;

  undefined4 uVar6;

  undefined4 uVar7;

  undefined4 uVar8;

  undefined4 uVar9;

  

  fVar2 = 1.0 - (float)param_2 * 0.01;

  if (*(int *)(param_1 + 4) != 0) {

    if (*(int *)(param_1 + 4) != 1) {

      return;

    }

    iVar3 = FUN_00441240();

    if (iVar3 < 0) {

      return;

    }

    DAT_00576c3c = *(undefined4 *)(param_1 + 0xc);

    DAT_00576c38 = *(undefined4 *)(param_1 + 8);

    _DAT_00576c40 = *(undefined4 *)(param_1 + 0x10);

    _DAT_00576c48 = *(undefined4 *)(param_1 + 0x14);

    iVar3 = *(int *)(param_1 + 0x2c);

    _DAT_00576c4c = *(undefined4 *)(param_1 + 0x18);

    _DAT_00576c54 = *(undefined4 *)(param_1 + 0x20);

    _DAT_00576c50 = *(undefined4 *)(param_1 + 0x1c);

    _DAT_00576c58 = *(undefined4 *)(param_1 + 0x24);

    _DAT_00576c64 = *(undefined4 *)(param_1 + 0x30);

    _DAT_00576c5c = *(undefined4 *)(param_1 + 0x28);

    _DAT_00576c68 = *(undefined4 *)(param_1 + 0x34);

    _DAT_00576c44 = fVar2;

    _DAT_00576c60 = iVar3;

    FUN_00432e00(0);

    if (DAT_004793d4 != iVar3) {

      _DAT_005df518 = _DAT_005df518 + 1;

    }

    DAT_004793d4 = iVar3;

    DAT_005df524 = DAT_005df524 + 1;

    return;

  }

  FUN_004291a0(*(undefined4 *)(param_1 + 0x20));

  uVar9 = *(undefined4 *)(param_1 + 0x14);

  uVar4 = FUN_00438130(uVar9, 0);

  if ((*(uint *)(param_1 + 0x1c) & 2) == 0) {

    if ((*(uint *)(param_1 + 0x1c) & 8) == 0) goto LAB_00438081;

    fVar5 = (float10)FUN_00438950(uVar9);

  }

  else {

    fVar5 = (float10)FUN_00438950(uVar9);

    fVar5 = fVar5 * (float10)0.5;

  }

  *(float *)(param_1 + 0xc) = (float)((float10)*(float *)(param_1 + 0xc) - fVar5);

LAB_00438081:

  uVar1 = *(uint *)(param_1 + 0x1c);

  if ((uVar1 & 0x800) == 0) {

    if ((uVar1 & 0x100) == 0) {

      if ((uVar1 & 0x200) != 0) {

        uVar4 = uVar4 | 0x10;

      }

    }

    else {

      uVar4 = uVar4 | 8;

    }

    uVar8 = *(undefined4 *)(param_1 + 0x18);

    uVar7 = *(undefined4 *)(param_1 + 0xc);

    uVar6 = *(undefined4 *)(param_1 + 8);

  }

  else {

    FUN_004291f0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),fVar2,0xffffffff,uVar9,

                 uVar4 | 0x10);

    uVar9 = *(undefined4 *)(param_1 + 0x14);

    uVar8 = *(undefined4 *)(param_1 + 0x18);

    uVar4 = uVar4 & 0xfffffffb | 8;

    uVar7 = *(undefined4 *)(param_1 + 0xc);

    uVar6 = *(undefined4 *)(param_1 + 8);

  }

  FUN_004291f0(uVar6,uVar7,fVar2,uVar8,uVar9,uVar4);

  if (DAT_004793d4 != 999) {

    _DAT_005df518 = _DAT_005df518 + 1;

  }

  DAT_005df520 = DAT_005df520 + 1;

  DAT_004793d4 = 999;

  return;

}
