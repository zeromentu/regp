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
extern int DAT_00571fd4;
extern int DAT_00592028;
extern int DAT_005d91c0;
extern int DAT_005d91d4;
extern int DAT_0061c380;
extern int DAT_006243b8;

// Forward declarations for callees
undefined * __fastcall FUN_00422690(undefined *param_1);
void __fastcall FUN_00422880(int *param_1);
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);
int __fastcall FUN_0042e980(int param_1);
void __fastcall FUN_004300f0(int *param_1);
void __fastcall FUN_00430100(int *param_1,int param_2,int param_3,int param_4,int param_5);
void __fastcall FUN_00430280(byte *param_1,ushort *param_2,int param_3,int param_4);
int FUN_004309b0(int, int, int, int);
void FUN_0044e4a0(void);
int FUN_004623c0(int);
undefined4 FUN_0046280c(undefined1 *param_1,undefined4 param_2,undefined1 param_3);

extern char s__s__s_TGA_00478850[];
extern char s_D__Game_Graphics24__0048491c[];

// FUNCTION: STUNTGP_D3D 0x004309b0
undefined4 __fastcall

FUN_004309b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)



{

  undefined4 uVar1;

  int iVar2;

  undefined4 *puVar3;

  int *piVar4;

  undefined4 *puVar5;

  undefined1 local_10c [128];

  int local_8c [18];

  undefined4 local_44 [8];

  undefined4 local_24;

  undefined4 local_20;

  undefined4 local_14;

  undefined4 local_10;

  undefined4 local_c;

  int *local_8;

  

  local_8 = (int *)0x0;

  local_c = 0;

  local_10 = param_2;

  FUN_0042e8d0(0, 0);

  FUN_0046280c(local_10c,(unsigned int)(s__s__s_TGA_00478850),(unsigned char)(s_D__Game_Graphics24__0048491c));

  FUN_004623c0((int)(&DAT_00571fd4));

  FUN_00430280((unsigned char *)(param_2),(unsigned short *)(param_3), 0, 0);

  piVar4 = local_8c;

  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {

    *piVar4 = 0;

    piVar4 = piVar4 + 1;

  }

  local_8c[2] = param_3;

  local_8c[0] = 0x7c;

  local_8c[1] = 0x1007;

  puVar3 =(unsigned int *)( DAT_005d91c0);

  puVar5 = local_44;

  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {

    *puVar5 = *puVar3;

    puVar3 = puVar3 + 1;

    puVar5 = puVar5 + 1;

  }

  local_24 = 0x1800;

  local_8c[3] = param_2;

  iVar2 = (**(code **)(int)(*(float *)DAT_0061c380 + 0x18))(DAT_0061c380,local_8c,&local_8,0);

  if (iVar2 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  uVar1 = local_10;

  FUN_00430100((int *)(local_10),param_3,0x10, 0, 0);

  FUN_0042e980(0);

  iVar2 = (**(code **)*local_8)(local_8,&DAT_0046f080,&local_c);

  if (iVar2 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  iVar2 = (**(code **)(*local_8 + 0x58))(local_8,local_8c);

  if (iVar2 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  piVar4 = (int *)(&DAT_005d91d4)[param_1 * 4];

  local_24 = 0x4001000;

  local_20 = 0x80;

  local_8c[1] = (-(uint)(*(float *)DAT_00592028 != '\0') & 0x10000) + 0x101007;

  local_14 = 0;

  iVar2 = (**(code **)(*piVar4 + 0x14))(piVar4,local_c);

  if (iVar2 != 0) {

    FUN_00422690(0);

    FUN_0044e4a0();

  }

  puVar3 =(unsigned int *)( DAT_006243b8);

  *(float *)DAT_006243b8 =(int)( piVar4);

  puVar3[1] =(unsigned int)( piVar4);

  *(short *)(puVar3 + 2) = (short)uVar1;

  FUN_004300f0(0);

  FUN_00422880(0);

  return 1;

}
