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
extern int DAT_00624480;
extern int _DAT_00498154;

// Forward declarations for callees
void __fastcall FUN_0041f920(int param_1);
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

#define SQRT(x) ((float)sqrt((double)(x)))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041fb10



undefined4 __fastcall FUN_0041fb10(int param_1,float *param_2)



{

  ushort *puVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  uint uVar9;

  float *pfVar10;

  uint uVar11;

  float *pfVar12;

  float local_18;

  ushort *local_c;

  

  uVar11 = (uint)*(byte *)(param_1 + 1);

  puVar1 = (ushort *)(*(int *)(DAT_00624480 + 4) + (uint)*(ushort *)(param_1 + 2) * 2);

  uVar9 = 0;

  if (uVar11 != 0) {

    local_c = puVar1;

    do {

      pfVar12 = (float *)((uint)*local_c * 0x10 + *(int *)(DAT_00624480 + 8));

      uVar9 = uVar9 + 1;

      pfVar10 = (float *)((uint)puVar1[uVar9 % uVar11] * 0x10 + *(int *)(DAT_00624480 + 8));

      fVar2 = *pfVar10;

      fVar3 = *pfVar12;

      fVar4 = pfVar10[1];

      fVar5 = pfVar12[1];

      fVar6 = pfVar10[2];

      fVar7 = pfVar12[2];

      FUN_0044eda0(0, 0);

      fVar8 = (*param_2 - *pfVar12) * (fVar2 - fVar3) +

              (param_2[1] - pfVar12[1]) * (fVar4 - fVar5) +

              (param_2[2] - pfVar12[2]) * (fVar6 - fVar7);

      if ((0.0 <= fVar8) && (fVar8 <= local_18)) {

        fVar2 = (*param_2 - *pfVar12) - fVar8 * (fVar2 - fVar3);

        fVar4 = (param_2[1] - pfVar12[1]) - fVar8 * (fVar4 - fVar5);

        fVar3 = (param_2[2] - pfVar12[2]) - fVar8 * (fVar6 - fVar7);

        fVar2 = SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3);

        if (fVar2 < _DAT_00498154 - 0.01) {

          FUN_0041f920(fVar2);

        }

      }

      uVar11 = (uint)*(byte *)(param_1 + 1);

      local_c = local_c + 1;

    } while (uVar9 < uVar11);

  }

  return 0;

}
