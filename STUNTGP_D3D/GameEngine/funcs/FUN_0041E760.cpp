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
int FUN_0041e760(int, int, int, int, int, int);
void __fastcall FUN_004342e0(int param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041e760



void __fastcall

FUN_0041e760(int param_1,float *param_2,float param_3,float param_4,float *param_5,int param_6)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  int iVar7;

  float fVar8;

  float fVar9;

  float fVar10;

  int iVar11;

  float *pfVar12;

  float *pfVar13;

  int iVar14;

  float local_9c [32];

  int local_1c;

  int local_18;

  float local_14;

  float local_10;

  

  iVar11 = DAT_004d5bb8;

  iVar7 = *(int *)(param_1 + 0x10);

  local_18 = (int)local_9c + -iVar7;

  iVar14 = 0;

  pfVar12 = (float *)(iVar7 + 8);

  local_1c = param_1;

  do {

    fVar8 = param_4 * pfVar12[-2];

    fVar9 = param_4 * pfVar12[-1];

    fVar10 = param_4 * *pfVar12;

    pfVar13 = pfVar12 + 4;

    fVar1 = *(float *)(iVar11 + 0x1bf0);

    fVar2 = *(float *)(iVar11 + 0x1be0);

    fVar3 = *(float *)(iVar11 + 0x1bd0);

    fVar4 = *(float *)(iVar11 + 0x1bd4);

    fVar5 = *(float *)(iVar11 + 0x1bf4);

    fVar6 = *(float *)(iVar11 + 0x1be4);

    *(float *)((int)local_9c + iVar14 + 0x40) =

         fVar9 * *(float *)(iVar11 + 0x1bdc) +

         fVar10 * *(float *)(iVar11 + 0x1bec) + fVar8 * *(float *)(iVar11 + 0x1bcc) + *param_2;

    *(float *)((int)local_9c + iVar14 + 0x44) =

         fVar8 * fVar3 + fVar9 * fVar2 + fVar10 * fVar1 + param_2[1];

    *(float *)((int)local_9c + (0x30 - iVar7) + (int)pfVar13) =

         fVar9 * fVar6 + fVar10 * fVar5 + fVar8 * fVar4 + param_2[2];

    fVar4 = param_3 * pfVar12[-2];

    fVar5 = param_3 * pfVar12[-1];

    fVar6 = param_3 * *pfVar12;

    local_14 = fVar5 * *(float *)(iVar11 + 0x1bdc) +

               fVar6 * *(float *)(iVar11 + 0x1bec) + fVar4 * *(float *)(iVar11 + 0x1bcc);

    local_10 = fVar4 * *(float *)(iVar11 + 0x1bd0) +

               fVar5 * *(float *)(iVar11 + 0x1be0) + fVar6 * *(float *)(iVar11 + 0x1bf0);

    fVar1 = *(float *)(iVar11 + 0x1bd4);

    fVar2 = *(float *)(iVar11 + 0x1bf4);

    fVar3 = *(float *)(iVar11 + 0x1be4);

    *(float *)((int)local_9c + iVar14) = local_14 + *param_5;

    *(float *)((int)local_9c + iVar14 + 4) = local_10 + param_5[1];

    *(float *)((int)local_9c + -iVar7 + -0x10 + (int)pfVar13) =

         fVar5 * fVar3 + fVar6 * fVar2 + fVar4 * fVar1 + param_5[2];

    iVar14 = iVar14 + 0x10;

    pfVar12 = pfVar13;

  } while (iVar14 < 0x40);

  _DAT_00571378 = *(undefined4 *)(local_1c + 0xac + param_6 * 4);

  _DAT_005713b0 = *(undefined4 *)(local_1c + 0xb0 + param_6 * 4);

  _DAT_00571360 = local_9c[0x10];

  _DAT_00571368 = local_9c[0x12];

  _DAT_00571364 = local_9c[0x11];

  _DAT_0057136c = local_9c[0x13];

  _DAT_00571380 = local_9c[0x15];

  _DAT_0057137c = local_9c[0x14];

  _DAT_00571384 = local_9c[0x16];

  _DAT_00571398 = local_9c[4];

  _DAT_00571388 = local_9c[0x17];

  _DAT_0057139c = local_9c[5];

  _DAT_005713a4 = local_9c[7];

  _DAT_005713a0 = local_9c[6];

  _DAT_005713b4 = local_9c[0];

  _DAT_005713bc = local_9c[2];

  _DAT_005713b8 = local_9c[1];

  _DAT_005713c0 = local_9c[3];

  _DAT_00571394 = _DAT_00571378;

  _DAT_005713cc = _DAT_005713b0;

  FUN_004342e0(0);

  _DAT_00571360 = local_9c[0x18];

  _DAT_00571364 = local_9c[0x19];

  _DAT_00571368 = local_9c[0x1a];

  _DAT_0057136c = local_9c[0x1b];

  _DAT_0057137c = local_9c[0x1c];

  _DAT_00571380 = local_9c[0x1d];

  _DAT_00571384 = local_9c[0x1e];

  _DAT_00571388 = local_9c[0x1f];

  _DAT_00571398 = local_9c[0xc];

  _DAT_0057139c = local_9c[0xd];

  _DAT_005713a0 = local_9c[0xe];

  _DAT_005713a4 = local_9c[0xf];

  _DAT_005713b4 = local_9c[8];

  _DAT_005713b8 = local_9c[9];

  _DAT_005713bc = local_9c[10];

  _DAT_005713c0 = local_9c[0xb];

  FUN_004342e0(0);

  return;

}
