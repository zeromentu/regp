#include "../Game.h"
#include "funcs.h"
#include "library_msvc.h"
#include <math.h>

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
extern int DAT_00477b8c;
extern int DAT_0048a5d8;
extern int DAT_00589dfc;
extern int _DAT_00477b80;
extern unsigned int DAT_00486538;
extern void * PTR_DAT_004945d8;

// Forward declarations for callees
void __fastcall FUN_00434590(byte *param_1);
void __fastcall FUN_0044ed40(float *param_1);

#define SQRT(x) ((float)sqrt((double)(x)))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042dd80



void __fastcall FUN_0042dd80(int param_1)



{

  float fVar1;

  float fVar2;

  float fVar3;

  uint uVar4;

  int iVar5;

  undefined4 uVar6;

  undefined4 *puVar7;

  float *pfVar8;

  undefined4 *puVar9;

  int iVar10;

  undefined4 local_c8;

  undefined2 local_c4;

  uint local_c0;

  uint local_bc;

  uint local_b8;

  uint local_b4;

  float local_b0;

  float local_ac;

  float local_a8;

  undefined4 local_a4;

  float local_a0;

  float local_9c;

  float local_98;

  undefined4 local_80;

  undefined4 local_7c;

  undefined4 local_78;

  float local_60;

  float local_5c;

  float local_50;

  float local_4c;

  float local_48;

  float local_40;

  float local_3c;

  float local_38;

  int local_30;

  float local_2c;

  float local_28;

  float local_24;

  float local_1c;

  float local_18;

  float local_14;

  undefined4 local_10;

  float local_c;

  float local_8;

  

  local_c = *(float *)(PTR_DAT_004722d0 + 0x198) * 1.2;

  local_2c = local_c * *(float *)(PTR_DAT_004722d0 + 0x9c) + *(float *)(PTR_DAT_004722d0 + 8);

  local_28 = local_c * *(float *)(PTR_DAT_004722d0 + 0xa0) + *(float *)(PTR_DAT_004722d0 + 0xc);

  local_24 = local_c * *(float *)(PTR_DAT_004722d0 + 0xa4) + *(float *)(PTR_DAT_004722d0 + 0x10);

  local_40 = *(float *)(param_1 + 0x10) - *(float *)(PTR_DAT_004722d0 + 8);

  local_3c = *(float *)(param_1 + 0x14) - *(float *)(PTR_DAT_004722d0 + 0xc);

  local_38 = *(float *)(param_1 + 0x18) - *(float *)(PTR_DAT_004722d0 + 0x10);

  local_30 = param_1;

  FUN_0044ed40(0);

  local_8 = local_40 * *(float *)(PTR_DAT_004722d0 + 0x9c) +

            local_3c * *(float *)(PTR_DAT_004722d0 + 0xa0) +

            local_38 * *(float *)(PTR_DAT_004722d0 + 0xa4);

  fVar1 = local_c / local_8;

  local_60 = fVar1 * local_40 + *(float *)(PTR_DAT_004722d0 + 8);

  local_5c = fVar1 * local_3c + *(float *)(PTR_DAT_004722d0 + 0xc);

  local_50 = local_60 - local_2c;

  local_4c = local_5c - local_28;

  local_48 = (fVar1 * local_38 + *(float *)(PTR_DAT_004722d0 + 0x10)) - local_24;

  if (local_8 < 0.8660254) {

    _DAT_00477b80 = 1.0;

  }

  else {

    fVar1 = (local_8 - 0.8660254) * 7.464101;

    fVar1 = fVar1 * fVar1;

    _DAT_00477b80 = fVar1 * fVar1 * 5.0 + 1.0;

  }

  iVar10 = *(int *)(param_1 + 4);

  fVar1 = *(float *)(param_1 + 8);

  puVar7 = &DAT_00486538;

  puVar9 = &local_c8;

  for (iVar5 = 0x1a; iVar5 != 0; iVar5 = iVar5 + -1) {

    *puVar9 = *puVar7;

    puVar7 = puVar7 + 1;

    puVar9 = puVar9 + 1;

  }

  local_c8 = 0x58;

  if (iVar10 == 0) {

    fVar1 = fVar1 * 0.25;

  }

  else {

    fVar1 = fVar1 * 0.025;

  }

  if (0.25 < fVar1) {

    fVar1 = 0.25;

  }

  iVar10 = 0;

  pfVar8 = (float *)&DAT_00477b8c;

  local_8 = local_8 * local_8 * local_8 * local_8 * fVar1 * 2.5;

  uVar6 = local_10;

  do {

    uVar4 = DAT_00589dfc;

    local_a0 = local_8 * pfVar8[1];

    local_1c = *pfVar8 * local_50 + local_2c;

    local_18 = *pfVar8 * local_4c + local_28;

    local_14 = *pfVar8 * local_48 + local_24;

    if (iVar10 < 2) {

      fVar3 = *(float *)(local_30 + 0x10) - *(float *)(PTR_DAT_004722d0 + 8);

      fVar2 = *(float *)(local_30 + 0x14) - *(float *)(PTR_DAT_004722d0 + 0xc);

      fVar1 = *(float *)(local_30 + 0x18) - *(float *)(PTR_DAT_004722d0 + 0x10);

      local_a0 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) * 1e-06 * 2000.0;

      if (local_a0 < 1.0) {

        local_a0 = 1.0;

      }

      local_1c = *(float *)(local_30 + 0x10);

      local_18 = *(float *)(local_30 + 0x14);

      local_14 = *(float *)(local_30 + 0x18);

      fVar1 = *(float *)(&DAT_0048a5d8 + (int)pfVar8[3] * 4);

      uVar6 = *(undefined4 *)(local_30 + 0x1c);

      pfVar8[3] = (float)((int)pfVar8[2] + (int)pfVar8[3] & 0x1fff);

      local_a0 = fVar1 * 4.0 + local_a0;

      if (iVar10 == 1) {

        uVar4 = -uVar4 & 0x1fff;

      }

      local_80 = *(undefined4 *)(((char *)PTR_DAT_004945d8) + uVar4 * 4);

      local_7c = *(undefined4 *)(&DAT_0048a5d8 + uVar4 * 4);

LAB_0042e018:

      local_78 = 0;

    }

    else if (iVar10 == 2) {

      local_80 = 0;

      local_7c = 0x3f800000;

      goto LAB_0042e018;

    }

    local_b0 = local_1c;

    local_c4 = *(undefined2 *)(pfVar8 + -1);

    local_ac = local_18;

    local_c0 = (uint)pfVar8[4] | 0xff000000;

    local_a8 = local_14;

    local_bc = local_c0;

    local_b8 = local_c0;

    local_b4 = local_c0;

    local_a4 = uVar6;

    local_9c = local_a0;

    local_98 = local_a0;

    FUN_00434590(0);

    pfVar8 = pfVar8 + 6;

    iVar10 = iVar10 + 1;

    if (6 < iVar10) {

      return;

    }

  } while( true );

}
