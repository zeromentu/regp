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
extern int DAT_0062452c;
extern int DAT_00624530;
extern int DAT_00624534;
extern int _DAT_0061c4f8;
extern int _DAT_0061c4fc;
extern int _DAT_0061c500;
extern int _DAT_00624574;

// Forward declarations for callees
int FUN_0044efd0(int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0042b400



void __fastcall FUN_0042b400(int param_1,int param_2)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float *pfVar7;

  float fVar8;

  float fVar9;

  float fVar10;

  float fVar11;

  float *pfVar12;

  float *pfVar13;

  int iVar14;

  float local_74 [16];

  float local_34;

  float local_30;

  float local_2c;

  float local_24;

  float local_20;

  float local_1c;

  float local_10;

  float local_c;

  

  pfVar13 = *(float **)(param_1 + 0xc);

  local_34 = _DAT_0061c4f8 * 255.0;

  pfVar12 = (float *)(int)pfVar13[0x12];

  local_30 = _DAT_0061c4fc * 255.0;

  local_2c = _DAT_0061c500 * 255.0;

  if (1 < *(uint *)(param_1 + 0x24)) {

    FUN_0044efd0(*(undefined4 *)(*(int *)(param_2 + 8) + 0x44));

    pfVar12 = local_74;

  }

  pfVar7 = *(float **)(param_2 + 8);

  fVar1 = *pfVar7;

  fVar2 = *pfVar13;

  local_24 = fVar1 + fVar2;

  fVar3 = pfVar7[1];

  fVar4 = pfVar13[1];

  local_20 = fVar3 + fVar4;

  fVar5 = pfVar7[2];

  fVar6 = pfVar13[2];

  pfVar13 = (float *)&DAT_00624534;

  local_1c = fVar5 + fVar6;

  _DAT_00624574 = DAT_00624530;

  pfVar7 =(float *)( DAT_00624530);

  for (iVar14 = DAT_0062452c; iVar14 != 0; iVar14 = iVar14 + -1) {

    fVar8 = *pfVar13;

    pfVar13 = pfVar13 + 1;

    fVar9 = *(float *)((int)fVar8 + 0x30) * 255.0;

    fVar10 = *(float *)((int)fVar8 + 0x34) * 255.0;

    fVar11 = *(float *)((int)fVar8 + 0x38) * 255.0;

    _DAT_00624574 =(int)( pfVar7 + 9);

    *pfVar7 = fVar10 * pfVar12[4] + fVar11 * pfVar12[8] + fVar9 * *pfVar12;

    pfVar7[1] = fVar10 * pfVar12[5] + fVar11 * pfVar12[9] + fVar9 * pfVar12[1];

    pfVar7[2] = fVar10 * pfVar12[6] + fVar11 * pfVar12[10] + fVar9 * pfVar12[2];

    *(float *)((int)fVar8 + 0x20) = *(float *)((int)fVar8 + 0x10) - (fVar1 + fVar2);

    *(float *)((int)fVar8 + 0x24) = *(float *)((int)fVar8 + 0x14) - (fVar3 + fVar4);

    *(float *)((int)fVar8 + 0x28) = *(float *)((int)fVar8 + 0x18) - (fVar5 + fVar6);

    local_10 = (local_30 + pfVar7[1]) * 765.0;

    local_c = (local_2c + pfVar7[2]) * 765.0;

    pfVar7[4] = (local_34 + *pfVar7) * 765.0 * 0.5;

    pfVar7[5] = local_10 * 0.5;

    pfVar7[6] = local_c * 0.5;

    pfVar7[8] = fVar8;

    pfVar7 = pfVar7 + 9;

  }

  return;

}
