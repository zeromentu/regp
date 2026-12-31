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
extern int DAT_004d5bb8;
extern int _DAT_00571360;
extern int _DAT_00571364;
extern int _DAT_00571368;
extern int _DAT_0057136c;
extern int _DAT_00571378;
extern int _DAT_0057137c;
extern int _DAT_00571380;
extern int _DAT_00571384;
extern int _DAT_00571388;
extern int _DAT_00571394;
extern int _DAT_00571398;
extern int _DAT_0057139c;
extern int _DAT_005713a0;
extern int _DAT_005713a4;
extern int _DAT_005713b0;
extern int _DAT_005713b4;
extern int _DAT_005713b8;
extern int _DAT_005713bc;
extern int _DAT_005713c0;
extern int _DAT_005713cc;

// Forward declarations for callees
int FUN_0041ea20(int, int, int, int, int, int);
void __fastcall FUN_004342e0(int param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041ea20



void __fastcall

FUN_0041ea20(int param_1,float *param_2,float param_3,float param_4,float *param_5,int param_6)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  int iVar10;

  int iVar11;

  float *pfVar12;

  int iVar13;

  float local_9c [16];

  int local_5c;

  int local_58;

  float local_54;

  float local_50;

  float local_44 [16];

  

  iVar10 = DAT_004d5bb8;

  local_58 = *(int *)(param_1 + 0x10);

  local_5c = (int)local_9c - local_58;

  pfVar12 = (float *)(local_58 + 8);

  local_58 = (int)local_44 - local_58;

  iVar13 = 0;

  do {

    iVar11 = local_5c;

    fVar7 = param_4 * pfVar12[-2];

    fVar8 = param_4 * pfVar12[-1];

    fVar9 = param_4 * *pfVar12;

    fVar1 = *(float *)(iVar10 + 0x1bf0);

    fVar2 = *(float *)(iVar10 + 0x1be0);

    fVar3 = *(float *)(iVar10 + 0x1bd0);

    fVar4 = *(float *)(iVar10 + 0x1bd4);

    fVar5 = *(float *)(iVar10 + 0x1bf4);

    fVar6 = *(float *)(iVar10 + 0x1be4);

    *(float *)((int)local_9c + iVar13) =

         fVar8 * *(float *)(iVar10 + 0x1bdc) +

         fVar9 * *(float *)(iVar10 + 0x1bec) + fVar7 * *(float *)(iVar10 + 0x1bcc) + *param_2;

    *(float *)((int)local_9c + iVar13 + 4) =

         fVar7 * fVar3 + fVar8 * fVar2 + fVar9 * fVar1 + param_2[1];

    *(float *)(iVar11 + (int)pfVar12) = fVar8 * fVar6 + fVar9 * fVar5 + fVar7 * fVar4 + param_2[2];

    fVar4 = param_3 * pfVar12[-2];

    fVar5 = param_3 * pfVar12[-1];

    fVar6 = param_3 * *pfVar12;

    local_54 = fVar5 * *(float *)(iVar10 + 0x1bdc) +

               fVar6 * *(float *)(iVar10 + 0x1bec) + fVar4 * *(float *)(iVar10 + 0x1bcc);

    local_50 = fVar4 * *(float *)(iVar10 + 0x1bd0) +

               fVar5 * *(float *)(iVar10 + 0x1be0) + fVar6 * *(float *)(iVar10 + 0x1bf0);

    fVar1 = *(float *)(iVar10 + 0x1bd4);

    fVar2 = *(float *)(iVar10 + 0x1bf4);

    fVar3 = *(float *)(iVar10 + 0x1be4);

    *(float *)((int)local_44 + iVar13) = local_54 + *param_5;

    *(float *)((int)local_44 + iVar13 + 4) = local_50 + param_5[1];

    *(float *)(local_58 + (int)pfVar12) = fVar5 * fVar3 + fVar6 * fVar2 + fVar4 * fVar1 + param_5[2]

    ;

    iVar13 = iVar13 + 0x10;

    pfVar12 = pfVar12 + 4;

  } while (iVar13 < 0x40);

  _DAT_00571378 = *(undefined4 *)(param_1 + 0xac + param_6 * 4);

  _DAT_00571360 = local_9c[4];

  _DAT_005713b0 = *(undefined4 *)(param_1 + 0xb0 + param_6 * 4);

  _DAT_0057136c = local_9c[7];

  _DAT_0057137c = local_9c[8];

  _DAT_00571380 = local_9c[9];

  _DAT_00571384 = local_9c[10];

  _DAT_00571388 = local_9c[0xb];

  _DAT_00571398 = local_44[8];

  _DAT_0057139c = local_44[9];

  _DAT_005713a0 = local_44[10];

  _DAT_005713a4 = local_44[0xb];

  _DAT_005713b4 = local_44[4];

  _DAT_005713b8 = local_44[5];

  _DAT_00571364 = local_9c[5];

  _DAT_00571368 = local_9c[6];

  _DAT_005713bc = local_44[6];

  _DAT_005713c0 = local_44[7];

  _DAT_00571394 = _DAT_00571378;

  _DAT_005713cc = _DAT_005713b0;

  FUN_004342e0(0);

  _DAT_00571360 = local_9c[0];

  _DAT_00571364 = local_9c[1];

  _DAT_0057136c = local_9c[3];

  _DAT_00571368 = local_9c[2];

  _DAT_00571384 = local_9c[0xe];

  _DAT_0057137c = local_9c[0xc];

  _DAT_00571380 = local_9c[0xd];

  _DAT_0057139c = local_44[0xd];

  _DAT_00571388 = local_9c[0xf];

  _DAT_00571398 = local_44[0xc];

  _DAT_005713b4 = local_44[0];

  _DAT_005713a0 = local_44[0xe];

  _DAT_005713a4 = local_44[0xf];

  _DAT_005713c0 = local_44[3];

  _DAT_005713b8 = local_44[1];

  _DAT_005713bc = local_44[2];

  FUN_004342e0(0);

  _DAT_00571360 = local_9c[0];

  _DAT_00571364 = local_9c[1];

  _DAT_00571368 = local_9c[2];

  _DAT_0057136c = local_9c[3];

  _DAT_00571398 = local_44[4];

  _DAT_00571388 = local_9c[7];

  _DAT_0057139c = local_44[5];

  _DAT_005713a4 = local_44[7];

  _DAT_005713a0 = local_44[6];

  _DAT_005713b4 = local_44[0];

  _DAT_005713bc = local_44[2];

  _DAT_0057137c = local_9c[4];

  _DAT_00571380 = local_9c[5];

  _DAT_00571384 = local_9c[6];

  _DAT_005713b8 = local_44[1];

  _DAT_005713c0 = local_44[3];

  FUN_004342e0(0);

  _DAT_00571360 = local_9c[0xc];

  _DAT_00571364 = local_9c[0xd];

  _DAT_00571368 = local_9c[0xe];

  _DAT_0057136c = local_9c[0xf];

  _DAT_0057137c = local_9c[8];

  _DAT_00571380 = local_9c[9];

  _DAT_00571384 = local_9c[10];

  _DAT_00571388 = local_9c[0xb];

  _DAT_00571398 = local_44[8];

  _DAT_0057139c = local_44[9];

  _DAT_005713a0 = local_44[10];

  _DAT_005713a4 = local_44[0xb];

  _DAT_005713b4 = local_44[0xc];

  _DAT_005713b8 = local_44[0xd];

  _DAT_005713bc = local_44[0xe];

  _DAT_005713c0 = local_44[0xf];

  FUN_004342e0(0);

  return;

}
