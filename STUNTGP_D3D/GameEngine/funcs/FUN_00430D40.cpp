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
extern int DAT_0046f080;
extern int DAT_00583594;
extern int DAT_0058799c;
extern int DAT_005879a0;
extern int DAT_005879a4;
extern int DAT_00592028;
extern int DAT_005d91c0;
extern int DAT_0061b634;
extern int DAT_0061c380;
extern int DAT_006243b8;
extern char DAT_006227dc;
extern int DAT_005d91d0;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
int FUN_00422880(void);
int FUN_004234e0(void);
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);
int __fastcall FUN_0042e980(int param_1);
int FUN_004300f0(void);
int FUN_00430100(int, int, int);
void FUN_0044e4a0(void);

// FUNCTION: STUNTGP_D3D 0x00430d40
void __fastcall FUN_00430d40(int param_1,int param_2)



{

  int iVar1;

  int iVar2;

  undefined4 *puVar3;

  int *piVar4;

  undefined4 *puVar5;

  int local_90 [18];

  undefined4 local_48 [8];

  undefined4 local_28;

  undefined4 local_24;

  undefined4 local_18;

  undefined4 *local_14;

  undefined *local_10;

  undefined4 local_c;

  int *local_8;

  

  local_8 = (int *)0x0;

  local_c = 0;

  local_10 = &DAT_006227dc + param_1 * 0x1c;

  iVar2 = (&DAT_00583594)[param_2] * 0x18;

  local_90[3] = *(int *)(&DAT_0058799c + iVar2);

  if ((uint)*(ushort *)(&DAT_006227dc + param_1 * 0x1c) == local_90[3]) {

    if (param_1 == 0xf) {

      DAT_0061b634 = param_2;

    }

    local_14 =(unsigned int *)( &DAT_005d91d0 + param_1 * 4);

    piVar4 = local_90;

    for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {

      *piVar4 = 0;

      piVar4 = piVar4 + 1;

    }

    local_90[2] = *(int *)(&DAT_005879a0 + iVar2);

    local_90[0] = 0x7c;

    local_90[1] = 0x1007;

    puVar3 =(unsigned int *)( DAT_005d91c0);

    puVar5 = local_48;

    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {

      *puVar5 = *puVar3;

      puVar3 = puVar3 + 1;

      puVar5 = puVar5 + 1;

    }

    local_28 = 0x1800;

    iVar1 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x18))(DAT_0061c380,local_90,&local_8,0);

    if (iVar1 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

    if (*(int *)(&DAT_005879a4 + iVar2) == 1) {

      FUN_0042e8d0(0, 0);

      FUN_004234e0();

      FUN_00430100(*(undefined4 *)(&DAT_0058799c + iVar2),*(undefined4 *)(&DAT_005879a0 + iVar2),

                   0x10);

      FUN_0042e980(0);

    }

    else {

      FUN_00430100(*(undefined4 *)(&DAT_0058799c + iVar2),*(undefined4 *)(&DAT_005879a0 + iVar2),

                   0x10);

    }

    iVar2 = (**(code **)*local_8)(local_8,&DAT_0046f080,&local_c);

    if (iVar2 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

    iVar2 = (**(code **)(*local_8 + 0x58))(local_8,local_90);

    if (iVar2 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

    piVar4 = (int *)local_14[1];

    local_28 = 0x4001000;

    local_24 = 0x80;

    local_90[1] = (-(uint)(*(float *)DAT_00592028 != '\0') & 0x10000) + 0x101007;

    local_18 = 0;

    iVar2 = (**(code **)(*piVar4 + 0x14))(piVar4,local_c);

    if (iVar2 != 0) {

      FUN_00422690(0);

      FUN_0044e4a0();

    }

    puVar3 =(unsigned int *)( DAT_006243b8);

    *(float *)DAT_006243b8 =(int)( piVar4);

    puVar3[1] =(unsigned int)( piVar4);

    FUN_004300f0();

    FUN_00422880();

  }

  return;

}
