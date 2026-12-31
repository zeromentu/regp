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
extern int DAT_004980c4;
extern int DAT_004980c8;
extern int DAT_004980cc;
extern int DAT_00498118;
extern int DAT_0049811c;
extern int DAT_00498120;
extern int DAT_00498148;
extern int DAT_00498188;
extern int DAT_0049818c;
extern int DAT_00498190;
extern int DAT_00498194;
extern int DAT_00498198;
extern int DAT_0049819c;
extern int DAT_004981a0;
extern int DAT_004981a4;
extern int DAT_004981a8;
extern int DAT_004981ac;
extern int DAT_004981b0;
extern int DAT_004981b4;
extern int DAT_004981b8;
extern int DAT_004981bc;
extern int DAT_004981c0;
extern int _DAT_00498154;
extern int _DAT_00498158;

// Forward declarations for callees
undefined4 __fastcall FUN_0041ff30(float *param_1);
void __fastcall FUN_0044ed40(float *param_1);
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

#define SQRT(x) ((float)sqrt((double)(x)))
#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00420200



undefined4 __fastcall FUN_00420200(float *param_1,float *param_2)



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

  float fVar10;

  int iVar11;

  undefined4 local_7c;

  undefined4 local_54;

  float local_50;

  float local_28;

  float local_24;

  float local_20;

  

  fVar4 = *param_2 - *param_1;

  fVar5 = param_2[1] - param_1[1];

  fVar6 = param_2[2] - param_1[2];

  FUN_0044eda0(0, 0);

  fVar9 = DAT_004980c4 - *param_1;

  fVar10 = DAT_004980c8 - param_1[1];

  fVar1 = DAT_004980cc - param_1[2];

  fVar7 = fVar9 * fVar4 + fVar10 * fVar5 + fVar1 * fVar6;

  fVar2 = DAT_00498118 * fVar4 + DAT_0049811c * fVar5 + DAT_00498120 * fVar6;

  if (((-fVar2 <= fVar7) && (fVar7 <= fVar2 + local_50)) &&

     (fVar2 = fVar9 - fVar7 * fVar4, fVar3 = fVar10 - fVar7 * fVar5, fVar7 = fVar1 - fVar7 * fVar6,

     SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar7 * fVar7) <= _DAT_00498154 + DAT_00498148)) {

    if (1e-05 <= DAT_00498148) {

      local_28 = DAT_00498118;

      local_24 = DAT_0049811c;

      local_20 = DAT_00498120;

    }

    else {

      local_28 = fVar9;

      local_24 = fVar10;

      local_20 = fVar1;

    }

    fVar7 = local_24 * fVar6 - local_20 * fVar5;

    fVar2 = local_20 * fVar4 - local_28 * fVar6;

    fVar3 = local_28 * fVar5 - local_24 * fVar4;

    FUN_0044eda0(0, 0);

    fVar8 = ABS(fVar7 * fVar9 + fVar2 * fVar10 + fVar3 * fVar1);

    if (fVar8 < _DAT_00498154) {

      FUN_0044ed40(0);

      fVar8 = ABS(SQRT(_DAT_00498158 - fVar8 * fVar8) /

                  ((fVar3 * fVar4 - fVar7 * fVar6) * local_24 +

                  (fVar7 * fVar5 - fVar2 * fVar4) * local_20 +

                  (fVar2 * fVar6 - fVar3 * fVar5) * local_28));

      if (fVar8 < 0.0001) {

        fVar8 = 0.0;

      }

      fVar8 = -(((fVar10 * fVar6 - fVar1 * fVar5) * fVar7 +

                (fVar1 * fVar4 - fVar9 * fVar6) * fVar2 + (fVar9 * fVar5 - fVar10 * fVar4) * fVar3)

               / local_50) - fVar8;

      fVar9 = fVar8 * local_28 + DAT_004980c4;

      fVar10 = fVar8 * local_24 + DAT_004980c8;

      fVar7 = fVar8 * local_20 + DAT_004980cc;

      iVar11 = FUN_0041ff30(0);

      if (iVar11 != 0) {

        fVar1 = *param_1;

        fVar2 = param_1[1];

        fVar3 = param_1[2];

        fVar8 = (fVar9 - fVar1) * fVar4 + (fVar10 - fVar2) * fVar5 + (fVar7 - fVar3) * fVar6;

        FUN_0044ed40(0);

        DAT_00498198 = (fVar9 - fVar1) - fVar8 * fVar4;

        DAT_0049819c = (fVar10 - fVar2) - fVar8 * fVar5;

        DAT_004981b8 = fVar8 * fVar4 + *param_1;

        DAT_004981a0 = (fVar7 - fVar3) - fVar8 * fVar6;

        DAT_004981a4 = local_7c;

        DAT_004981a8 = fVar9;

        DAT_004981bc = fVar8 * fVar5 + param_1[1];

        DAT_00498188 = fVar9;

        DAT_004981b4 = local_54;

        DAT_00498194 = local_54;

        DAT_004981ac = fVar10;

        DAT_004981b0 = fVar7;

        DAT_004981c0 = fVar8 * fVar6 + param_1[2];

        DAT_0049818c = fVar10;

        DAT_00498190 = fVar7;

        return 1;

      }

    }

  }

  return 0;

}
