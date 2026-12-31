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
extern char * PTR_DAT_004722d0;
extern int DAT_00482688;
extern int DAT_0048268c;
extern int DAT_00482690;
extern int DAT_00482694;
extern int DAT_0060df98;

// Forward declarations for callees
void FUN_00402580(void);
undefined4 * __fastcall FUN_00402590(int param_1);
void __fastcall FUN_00408640(int param_1,float *param_2);
void __fastcall FUN_00411490(int param_1);
void __fastcall FUN_00411880(int param_1);
void __fastcall FUN_004127e0(int param_1,int param_2);
void FUN_004128f0(void);
void __fastcall FUN_00413490(int param_1);
int FUN_00418710(void);
void FUN_004187a0(void);
void __fastcall FUN_00418d20(int param_1);
void __fastcall FUN_00418d90(int param_1);
void __fastcall FUN_0044ed40(float *param_1);
void __fastcall FUN_0044ee10(undefined4 *param_1);

// FUNCTION: STUNTGP_D3D 0x00412940
void __fastcall FUN_00412940(int param_1)



{

  float fVar1;

  float fVar2;

  float fVar3;

  undefined4 uVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  undefined4 uVar8;

  int iVar9;

  int iVar10;

  float *pfVar11;

  float *pfVar12;

  undefined4 local_28;

  

  FUN_00418710();

  FUN_004187a0();

  if (*(int *)(param_1 + 0x24e8) != 1) {

    FUN_00413490(0);

    *(undefined4 *)(param_1 + 0x763c) = 0;

    FUN_004128f0();

    FUN_00418d20(0);

    FUN_00418d90(0);

    FUN_00411880(0);

    FUN_00411490(0);

    *(undefined4 *)(param_1 + 0x1f10) = 1;

    FUN_004127e0(0, 0);

    FUN_00408640(0, 0);

    uVar8 = DAT_00482694;

    fVar1 = *(float *)(param_1 + 0x24c0);

    fVar2 = *(float *)(param_1 + 0x24c4);

    fVar3 = *(float *)(param_1 + 0x24c8);

    uVar4 = *(undefined4 *)(param_1 + 0x24cc);

    fVar5 = -DAT_00482688;

    fVar6 = -DAT_0048268c;

    fVar7 = -DAT_00482690;

    FUN_0044ed40(0);

    FUN_0044ee10(0);

    *(float *)(param_1 + 0x1bcc) = fVar2 * fVar7 - fVar3 * fVar6;

    *(float *)(param_1 + 0x1bd0) = fVar3 * fVar5 - fVar1 * fVar7;

    *(float *)(param_1 + 0x1bd4) = fVar1 * fVar6 - fVar2 * fVar5;

    *(undefined4 *)(param_1 + 0x1bd8) = local_28;

    *(float *)(param_1 + 0x1bdc) = fVar5;

    *(float *)(param_1 + 0x1be0) = fVar6;

    *(float *)(param_1 + 0x1be4) = fVar7;

    *(undefined4 *)(param_1 + 0x1be8) = uVar8;

    *(float *)(param_1 + 0x1bec) = fVar1;

    *(float *)(param_1 + 0x1bf0) = fVar2;

    *(float *)(param_1 + 0x1bf4) = fVar3;

    *(undefined4 *)(param_1 + 0x1bf8) = uVar4;

    iVar9 = DAT_0060df98;

    pfVar11 = (float *)(param_1 + 0x1bcc);

    pfVar12 = (float *)(param_1 + 0x72b8);

    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {

      *pfVar12 = *pfVar11;

      pfVar11 = pfVar11 + 1;

      pfVar12 = pfVar12 + 1;

    }

    if (iVar9 == 2) {

      *(undefined4 *)(param_1 + 0x7640) = 300;

    }

    *(undefined4 *)(param_1 + 0x7680) = 0;

    *(undefined4 *)(param_1 + 0x7644) = 0x1e;

    PTR_DAT_004722d0 = (undefined *)FUN_00402590(0);

    if (PTR_DAT_004722d0 != (undefined *)0x0) {

      *(undefined4 *)(PTR_DAT_004722d0 + 0x1a4) = 300;

    }

    FUN_00402580();

  }

  return;

}
