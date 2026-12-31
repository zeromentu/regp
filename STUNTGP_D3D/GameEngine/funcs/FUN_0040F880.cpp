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
extern int DAT_004d5bb8;
extern int _DAT_00482674;

// Forward declarations for callees
void __fastcall FUN_0040f760(float *param_1,int param_2,float param_3);
void __fastcall FUN_0044ed40(float *param_1);
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

#define SQRT(x) ((float)sqrt((double)(x)))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0040f880



void __fastcall FUN_0040f880(int param_1)



{

  int iVar1;

  float *pfVar2;

  float *pfVar3;

  float *pfVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  float fVar9;

  float fVar10;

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

  int iVar24;

  float local_c;

  float local_8;

  

  iVar24 = param_1 * 0x4c;

  iVar1 = iVar24 + 0x73b4 + DAT_004d5bb8;

  fVar17 = *(float *)(iVar24 + 0x73b4 + DAT_004d5bb8);

  fVar18 = *(float *)(iVar1 + 4);

  fVar19 = *(float *)(iVar1 + 8);

  param_1 = param_1 * 0x98;

  fVar8 = _DAT_00482674 * *(float *)(param_1 + 0x1ff0 + DAT_004d5bb8);

  local_c = *(float *)(param_1 + 0x1fec + DAT_004d5bb8);

  if (*(float *)(param_1 + 0x1ff0 + DAT_004d5bb8) < local_c) {

    local_c = *(float *)(param_1 + 0x1ff0 + DAT_004d5bb8);

  }

  fVar20 = (fVar17 * *(float *)(DAT_004d5bb8 + 0x1c0c) +

           fVar18 * *(float *)(DAT_004d5bb8 + 0x1c1c) + fVar19 * *(float *)(DAT_004d5bb8 + 0x1c2c))

           - fVar17;

  fVar22 = (fVar17 * *(float *)(DAT_004d5bb8 + 0x1c10) +

           fVar18 * *(float *)(DAT_004d5bb8 + 0x1c20) + fVar19 * *(float *)(DAT_004d5bb8 + 0x1c30))

           - fVar18;

  fVar23 = (fVar17 * *(float *)(DAT_004d5bb8 + 0x1c14) +

           fVar18 * *(float *)(DAT_004d5bb8 + 0x1c24) + fVar19 * *(float *)(DAT_004d5bb8 + 0x1c34))

           - fVar19;

  fVar21 = fVar20 * *(float *)(DAT_004d5bb8 + 0x202c) +

           fVar23 * *(float *)(DAT_004d5bb8 + 0x2034) + fVar22 * *(float *)(DAT_004d5bb8 + 0x2030);

  fVar5 = *(float *)(DAT_004d5bb8 + 0x202c);

  fVar6 = *(float *)(DAT_004d5bb8 + 0x2030);

  fVar7 = *(float *)(DAT_004d5bb8 + 0x2034);

  FUN_0044eda0(0, 0);

  local_8 = fVar21 * fVar8;

  if (local_c * *(float *)(param_1 + 0x2014 + DAT_004d5bb8) < local_8) {

    local_8 = local_c * *(float *)(param_1 + 0x2018 + DAT_004d5bb8) * 0.5;

  }

  pfVar2 = (float *)(iVar24 + 0x73bc + DAT_004d5bb8);

  pfVar3 = (float *)(iVar24 + 0x73b8 + DAT_004d5bb8);

  pfVar4 = (float *)(iVar24 + 0x73b4 + DAT_004d5bb8);

  local_8 = local_8 / (fVar8 * SQRT(fVar17 * fVar17 + fVar18 * fVar18 + fVar19 * fVar19));

  fVar17 = *(float *)(DAT_004d5bb8 + 0x1cd0);

  fVar18 = *pfVar2;

  fVar19 = *(float *)(DAT_004d5bb8 + 0x1cd4);

  fVar8 = *pfVar3;

  fVar9 = *pfVar4;

  fVar10 = *(float *)(DAT_004d5bb8 + 0x1cd4);

  fVar11 = *(float *)(DAT_004d5bb8 + 0x1ccc);

  fVar12 = *pfVar2;

  fVar13 = *(float *)(DAT_004d5bb8 + 0x1ccc);

  fVar14 = *pfVar3;

  fVar15 = *pfVar4;

  fVar16 = *(float *)(DAT_004d5bb8 + 0x1cd0);

  FUN_0044ed40(0);

  if (*(float *)(DAT_004d5bb8 + 0x1cd0) < 0.0) {

    local_8 = -local_8;

  }

  if (0.0 <= (fVar20 - fVar21 * fVar5) * (fVar17 * fVar18 - fVar19 * fVar8) +

             (fVar22 - fVar21 * fVar6) * (fVar9 * fVar10 - fVar11 * fVar12) +

             (fVar23 - fVar21 * fVar7) * (fVar13 * fVar14 - fVar15 * fVar16)) {

    local_8 = -local_8;

  }

  FUN_0040f760((float *)(int)(local_8),DAT_004d5bb8 + 0x1c0c, 0);

  return;

}
