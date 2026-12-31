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

// Forward declarations for callees
int FUN_0044ec00(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00417f10
void FUN_00417f10(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  float fVar8;

  bool bVar9;

  float fVar10;

  float fVar11;

  float fVar12;

  float fVar13;

  float fVar14;

  float *pfVar15;

  int iVar16;

  float local_30;

  

  if (*(int *)(DAT_004d5bb8 + 0x3134) != 0) {

    fVar5 = *(float *)(DAT_004d5bb8 + 0x3148);

    fVar6 = *(float *)(DAT_004d5bb8 + 0x314c);

    fVar7 = *(float *)(DAT_004d5bb8 + 0x3150);

    fVar8 = *(float *)(DAT_004d5bb8 + 0x3154);

    fVar10 = fVar5 * *(float *)(DAT_004d5bb8 + 0x1bcc) +

             fVar6 * *(float *)(DAT_004d5bb8 + 0x1bdc) + fVar7 * *(float *)(DAT_004d5bb8 + 0x1bec);

    fVar12 = fVar5 * *(float *)(DAT_004d5bb8 + 0x1bd0) +

             fVar6 * *(float *)(DAT_004d5bb8 + 0x1be0) + fVar7 * *(float *)(DAT_004d5bb8 + 0x1bf0);

    fVar1 = fVar5 * *(float *)(DAT_004d5bb8 + 0x1bd4) +

            fVar6 * *(float *)(DAT_004d5bb8 + 0x1be4) + fVar7 * *(float *)(DAT_004d5bb8 + 0x1bf4);

    fVar11 = *(float *)(DAT_004d5bb8 + 0x1cac) * fVar10 +

             *(float *)(DAT_004d5bb8 + 0x1cb0) * fVar12 + *(float *)(DAT_004d5bb8 + 0x1cb4) * fVar1;

    fVar10 = *(float *)(DAT_004d5bb8 + 0x1cac) - fVar11 * fVar10;

    fVar12 = *(float *)(DAT_004d5bb8 + 0x1cb0) - fVar11 * fVar12;

    fVar11 = *(float *)(DAT_004d5bb8 + 0x1cb4) - fVar11 * fVar1;

    local_30 = (fVar10 * *(float *)(DAT_004d5bb8 + 0x1cdc) +

               fVar12 * *(float *)(DAT_004d5bb8 + 0x1ce0) +

               fVar11 * *(float *)(DAT_004d5bb8 + 0x1ce4)) * -0.125;

    if (((0.1 < *(float *)(DAT_004d5bb8 + 0x2254)) &&

        (local_30 = ((*(float *)(DAT_004d5bb8 + 0x2254) * 4.0) / *(float *)(DAT_004d5bb8 + 0xd64) +

                    1.0) * local_30, 0.15 < ABS(local_30))) &&

       (bVar9 = 0.0 <= local_30, local_30 = -0.15, bVar9)) {

      local_30 = 0.15;

    }

    fVar1 = *(float *)(DAT_004d5bb8 + 0x1cc4);

    fVar2 = *(float *)(DAT_004d5bb8 + 0x1cc0);

    fVar3 = *(float *)(DAT_004d5bb8 + 0x1cbc);

    iVar16 = 6;

    pfVar15 = (float *)(DAT_004d5bb8 + 0x315c);

    do {

      FUN_0044ec00();

      fVar4 = pfVar15[5];

      pfVar15[8] = fVar5;

      iVar16 = iVar16 + -1;

      pfVar15[9] = fVar6;

      pfVar15[10] = fVar7;

      pfVar15[5] = fVar4;

      fVar14 = pfVar15[6] - (fVar10 * fVar3 + fVar12 * fVar2 + fVar11 * fVar1) * 0.125;

      pfVar15[0xb] = fVar8;

      fVar13 = (pfVar15[4] - local_30) + *pfVar15;

      *pfVar15 = fVar13;

      pfVar15[1] = fVar4 + pfVar15[1];

      fVar4 = fVar14 + pfVar15[2];

      pfVar15[2] = fVar4;

      pfVar15[4] = ((pfVar15[4] - local_30) - fVar13 * 0.03125) * 0.9;

      pfVar15[6] = (fVar14 - fVar4 * 0.03125) * 0.9;

      pfVar15 = pfVar15 + 0xc;

    } while (iVar16 != 0);

  }

  return;

}
