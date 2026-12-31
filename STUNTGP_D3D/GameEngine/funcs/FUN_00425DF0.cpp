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
extern int DAT_0048a5d8;
extern int DAT_005775d0;
extern int DAT_005775d4;
extern int _DAT_005775d8;
extern int _DAT_005775e0;
extern int _DAT_005775e4;
extern int _DAT_005775e8;
extern int _DAT_005775ec;
extern int _DAT_005775f0;
extern int _DAT_005775f4;
extern int _DAT_005775f8;
extern int _DAT_00577600;
extern int _DAT_00577604;
extern int _DAT_00577608;
extern int _DAT_0057760c;
extern int _DAT_00577610;
extern int _DAT_00577614;
extern int _DAT_00577618;
extern int _DAT_00577620;
extern int _DAT_00577624;
extern int _DAT_00577628;
extern int _DAT_0057762c;
extern int _DAT_00577630;
extern int _DAT_00577634;
extern int _DAT_00577638;
extern int _DAT_00577640;
extern int _DAT_00577644;
extern int _DAT_00577648;
extern int _DAT_0057764c;

// Forward declarations for callees
void __fastcall FUN_00425b50(int param_1,short param_2);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00425df0



void __fastcall FUN_00425df0(int param_1,int param_2,uint param_3)



{

  uint uVar1;

  ushort *puVar2;

  short *psVar3;

  uint uVar4;

  float fVar5;

  ushort uVar6;

  int iVar7;

  int iVar8;

  int iVar9;

  short sVar10;

  float fVar11;

  float fVar12;

  float fVar13;

  float fVar14;

  float fVar15;

  float fVar16;

  float fVar17;

  float fVar18;

  float fVar19;

  float fVar20;

  float fVar21;

  float fVar22;

  float fVar23;

  float fVar24;

  float fVar25;

  short sVar26;

  float *pfVar27;

  byte *pbVar28;

  uint uVar29;

  int iVar30;

  float *pfVar31;

  uint local_10;

  float *local_c;

  float *local_8;

  

  iVar7 = *(int *)(param_2 + 0x34);

  iVar8 = *(int *)(param_2 + 0x30);

  iVar9 = *(int *)(param_2 + 0x2c);

  uVar6 = *(ushort *)(param_2 + 0x24);

  local_10 = (uint)*(ushort *)(param_2 + 0x28);

  if (local_10 != 0) {

    do {

      local_10 = local_10 - 1;

    } while (local_10 != 0);

  }

  FUN_00425b50(0, 0);

  fVar11 = 0.0;

  uVar29 = (uint)(uVar6 >> 1);

  uVar4 = uVar29 * 2 + 2;

  sVar10 = (short)uVar4;

  if (uVar4 != 0) {

    fVar14 = _DAT_005775f0 - DAT_005775d0;

    fVar15 = _DAT_005775f4 - DAT_005775d4;

    fVar16 = _DAT_005775f8 - _DAT_005775d8;

    fVar13 = _DAT_00577600 - _DAT_005775e0;

    fVar12 = _DAT_00577604 - _DAT_005775e4;

    fVar17 = _DAT_00577630 - _DAT_00577610;

    local_10 = 0;

    fVar18 = _DAT_00577634 - _DAT_00577614;

    local_c = (float *)(uVar4 * 0x10 + iVar8);

    local_8 = (float *)(iVar8 + 0x14);

    pfVar27 = (float *)(iVar9 + 0x18);

    fVar19 = _DAT_00577638 - _DAT_00577618;

    pfVar31 = (float *)(uVar4 * 0x10 + 0x14 + iVar9);

    fVar20 = _DAT_00577640 - _DAT_00577620;

    fVar21 = _DAT_00577644 - _DAT_00577624;

    fVar22 = _DAT_00577608 - _DAT_005775e8;

    fVar23 = _DAT_0057760c - _DAT_005775ec;

    fVar24 = _DAT_00577648 - _DAT_00577628;

    fVar25 = _DAT_0057764c - _DAT_0057762c;

    iVar30 = 1;

    do {

      sVar26 = (short)iVar30;

      *(short *)(pfVar27 + -4) = sVar26 + -1;

      local_8[-5] = DAT_005775d0 + fVar14 * fVar11;

      local_8[-4] = DAT_005775d4 + fVar15 * fVar11;

      local_8[-3] = _DAT_005775d8 + fVar16 * fVar11;

      pfVar27[-6] = fVar13 * fVar11 + _DAT_005775e0;

      pfVar27[-5] = fVar12 * fVar11 + _DAT_005775e4;

      pfVar27[-3] = 2.3509886e-38;

      *(short *)pfVar27 = sVar26;

      local_8[-1] = _DAT_00577610 + fVar17 * fVar11;

      *local_8 = _DAT_00577614 + fVar18 * fVar11;

      *(float *)((iVar8 - iVar9) + (int)pfVar27) = _DAT_00577618 + fVar19 * fVar11;

      pfVar27[-2] = fVar20 * fVar11 + _DAT_00577620;

      pfVar27[-1] = fVar21 * fVar11 + _DAT_00577624;

      pfVar27[1] = 2.3509886e-38;

      if (param_3 == 1) {

        fVar5 = *(float *)(&DAT_0048a5d8 + (local_10 / uVar4) * 4);

        local_8[-4] = DAT_005775d4 + fVar5 * -256.0;

        *local_8 = _DAT_00577614 + fVar5 * -256.0;

      }

      *local_c = local_8[-5];

      local_c[1] = local_8[-4];

      local_c[2] = local_8[-3];

      local_c[3] = local_8[-2];

      fVar5 = fVar22 * fVar11 + _DAT_005775e8;

      local_c[4] = local_8[-1];

      local_c[5] = *local_8;

      local_c[6] = local_8[1];

      local_c[7] = local_8[2];

      pfVar31[-5] = pfVar27[-6];

      pfVar31[-4] = pfVar27[-5];

      pfVar31[-3] = pfVar27[-4];

      pfVar31[-2] = pfVar27[-3];

      pfVar31[-1] = pfVar27[-2];

      *pfVar31 = pfVar27[-1];

      pfVar31[1] = *pfVar27;

      pfVar31[2] = pfVar27[1];

      *(short *)(pfVar31 + -3) = (short)(uVar29 * 2) + 1 + sVar26;

      *(short *)(pfVar31 + 1) = sVar26 + sVar10;

      pfVar31[-5] = fVar5;

      local_10 = local_10 + 0x2000;

      local_8 = local_8 + 8;

      pfVar27 = pfVar27 + 8;

      pfVar31[-4] = fVar23 * fVar11 + _DAT_005775ec;

      pfVar31[-1] = fVar24 * fVar11 + _DAT_00577628;

      *pfVar31 = fVar25 * fVar11 + _DAT_0057762c;

      pfVar31 = pfVar31 + 8;

      local_c = local_c + 8;

      fVar11 = 1.0 / (float)uVar29 + fVar11;

      uVar1 = iVar30 + 1;

      iVar30 = iVar30 + 2;

    } while (uVar1 < uVar4);

  }

  sVar26 = 0;

  if (uVar29 != 0) {

    iVar8 = *(int *)(param_1 + 0x38);

    pbVar28 = (byte *)(iVar7 + 3);

    param_3 = uVar29;

    do {

      *pbVar28 = *pbVar28 & 0x7f;

      puVar2 = (ushort *)(pbVar28 + 3);

      pbVar28 = pbVar28 + 8;

      psVar3 = (short *)(iVar8 + (uint)*puVar2 * 2);

      psVar3[1] = sVar26 + 1;

      psVar3[2] = sVar26 + 3;

      psVar3[3] = sVar26 + 2;

      *psVar3 = sVar26;

      psVar3[uVar29 * 4] = sVar26 + sVar10;

      psVar3[uVar29 * 4 + 1] = sVar26 + 1 + sVar10;

      psVar3[uVar29 * 4 + 2] = sVar26 + 3 + sVar10;

      psVar3[uVar29 * 4 + 3] = sVar26 + 2 + sVar10;

      sVar26 = sVar26 + 2;

      param_3 = param_3 - 1;

    } while (param_3 != 0);

  }

  return;

}
