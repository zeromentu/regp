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
extern int DAT_00474818;
extern int DAT_0047481c;
extern int DAT_00474820;
extern int DAT_00570ad8;
extern int DAT_005712d8;
extern int DAT_005712e0;
extern int DAT_005712fc;
extern int DAT_00571300;
extern int DAT_00571304;
extern int DAT_00571308;
extern int DAT_0057130c;
extern int DAT_00571310;
extern int DAT_00571314;
extern int DAT_00636428;
extern int _DAT_00570ad8;
extern int _DAT_00570adc;
extern int _DAT_00570ae0;
extern int _DAT_005712d8;
extern int _DAT_005712e0;
extern int _DAT_005712e4;
extern int _DAT_005712e8;
extern unsigned int DAT_004747d8;

// Forward declarations for callees
undefined4 * __fastcall FUN_0042e8d0(uint param_1,int param_2);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041c530



void FUN_0041c530(void)



{

  undefined4 uVar1;

  undefined4 *puVar2;

  undefined4 *puVar3;

  int iVar4;

  undefined4 *puVar5;

  undefined4 *puVar6;

  

  DAT_00571300 =(int)( (undefined4 *)FUN_0042e8d0(0, 0));

  DAT_00571304 =(int)( FUN_0042e8d0(0, 0));

  DAT_00571308 =(int)( (undefined4 *)FUN_0042e8d0(0, 0));

  DAT_0057130c =(int)( (undefined4 *)FUN_0042e8d0(0, 0));

  DAT_00571310 =(int)( (undefined4 *)FUN_0042e8d0(0, 0));

  puVar3 = (undefined4 *)FUN_0042e8d0(0, 0);

  puVar6 =(unsigned int *)( DAT_0057130c);

  puVar2 =(unsigned int *)( DAT_00571308);

  puVar5 =(unsigned int *)( DAT_00571300);

  *(float *)DAT_00571300 = DAT_00474818;

  puVar5[1] = DAT_0047481c;

  puVar5 = &DAT_004747d8;

  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {

    *puVar6 = *puVar5;

    puVar5 = puVar5 + 1;

    puVar6 = puVar6 + 1;

  }

  puVar2[6] = 0x42480000;

  puVar2[0xe] = 0x42480000;

  puVar5 =(unsigned int *)( DAT_00571310);

  puVar2[2] = 0xc2480000;

  puVar2[8] = 0x42c80000;

  puVar2[10] = 0xc2480000;

  puVar2[0xc] = 0x42c80000;

  puVar6 = puVar5;

  DAT_00571314 =(int)( puVar3);

  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {

    *puVar6 = 0;

    puVar6 = puVar6 + 1;

  }

  *(undefined2 *)puVar5 = 1;

  puVar6 =(unsigned int *)( DAT_0057130c);

  *(undefined2 *)((int)puVar5 + 2) = 0;

  *(undefined2 *)(puVar5 + 1) = 0;

  *(undefined2 *)((int)puVar5 + 6) = 0;

  puVar5[2] =(unsigned int)( &DAT_00474820);

  *(undefined2 *)(puVar5 + 8) = 0;

  *(undefined2 *)((int)puVar5 + 0x22) = 0;

  *(undefined2 *)(puVar5 + 9) = 0;

  *(undefined2 *)((int)puVar5 + 0x26) = 0;

  *(undefined2 *)(puVar5 + 10) = 0;

  puVar5[0xb] =(unsigned int)( puVar6);

  puVar6 =(unsigned int *)( DAT_00571300);

  puVar5[0xc] =(unsigned int)( puVar2);

  DAT_00636428 =(int)( puVar3);

  *puVar2 = 0;

  puVar2[1] = 0;

  puVar2[4] = 0;

  puVar2[5] = 0;

  puVar2[9] = 0;

  puVar2[0xd] = 0;

  _DAT_005712d8 =(int)( &DAT_005712e0);

  _DAT_005712e0 = 0;

  _DAT_005712e4 = 0;

  _DAT_005712e8 = 0;

  _DAT_00570ad8 = 0;

  _DAT_00570adc = 0x3f800000;

  _DAT_00570ae0 = 0;

  puVar5[0xd] =(unsigned int)( puVar6);

  puVar6 = puVar3;

  for (iVar4 = 0x1a; iVar4 != 0; iVar4 = iVar4 + -1) {

    *puVar6 = 0;

    puVar6 = puVar6 + 1;

  }

  *(undefined2 *)puVar3 = 0;

  *(undefined2 *)((int)puVar3 + 2) = 1;

  puVar3[3] = 0;

  puVar3[4] = 0;

  puVar3[5] = 0;

  puVar3[6] = 0;

  *(undefined2 *)(puVar3 + 8) = 0;

  *(undefined2 *)((int)puVar3 + 0x22) = 0;

  puVar3[9] = 1;

  puVar6 =(unsigned int *)( DAT_00571300);

  puVar3[10] =(unsigned int)( &DAT_00570ad8);

  puVar3[0xb] =(unsigned int)( puVar6);

  puVar3[0xc] = DAT_0057130c;

  uVar1 = DAT_00571304;

  puVar3[0xd] =(unsigned int)( puVar2);

  puVar3[0xe] = uVar1;

  puVar3[0xf] =(unsigned int)( &DAT_00474820);

  puVar3[0x10] =(unsigned int)( &DAT_005712d8);

  puVar3[0x11] =(unsigned int)( puVar5);

  puVar3[0x12] =(unsigned int)( puVar5);

  puVar3[0x13] =(unsigned int)( puVar5);

  puVar5[4] = 0;

  puVar3[0x14] =(unsigned int)( puVar5);

  puVar5[5] = 0;

  puVar3[0x15] =(unsigned int)( puVar5);

  puVar5[6] = 0;

  puVar3[0x16] = 0;

  puVar3[0x17] = 0;

  puVar3[0x18] =(unsigned int)( &DAT_005712fc);

  return;

}
