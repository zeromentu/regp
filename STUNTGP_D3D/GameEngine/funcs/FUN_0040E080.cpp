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
extern int DAT_0049bda4;
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_0044eda0(float *param_1,float *param_2);

// FUNCTION: STUNTGP_D3D 0x0040e080
void FUN_0040e080(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  float fVar6;

  float fVar7;

  uint uVar8;

  float *pfVar9;

  float *pfVar10;

  float *pfVar11;

  int local_10;

  float local_c;

  

  pfVar11 = (float *)&DAT_0049bda4;

  local_10 = 6;

  pfVar10 =(float *)( DAT_004d5bb8);

  do {

    if (((pfVar11 + -0x6eb != pfVar10) && (pfVar11[-1] == 1.4013e-45)) &&

       (16.666666 < pfVar11[0x51])) {

      fVar1 = pfVar10[0x7cb];

      fVar2 = pfVar10[0x7ee];

      pfVar9 = pfVar10 + 0x7cb;

      fVar3 = pfVar10[0x7cc];

      fVar4 = pfVar10[0x7ef];

      fVar5 = pfVar10[0x7cd];

      fVar6 = pfVar10[0x7f0];

      FUN_0044eda0(0, 0);

      fVar1 = (*pfVar9 - *pfVar11) * (fVar1 - fVar2) +

              (pfVar10[0x7cc] - pfVar11[1]) * (fVar3 - fVar4) +

              (pfVar10[0x7cd] - pfVar11[2]) * (fVar5 - fVar6);

      if ((0.0 < fVar1) && (fVar1 < local_c)) {

        uVar8 = 0;

        do {

          fVar1 = *pfVar9;

          fVar2 = pfVar9[5];

          fVar3 = pfVar9[1];

          fVar4 = pfVar9[6];

          fVar5 = pfVar9[2];

          fVar6 = pfVar9[7];

          FUN_0044eda0(0, 0);

          if (1.0 < local_c) {

            fVar7 = (*pfVar9 - *pfVar11) * (fVar1 - fVar2) +

                    (pfVar9[1] - pfVar11[1]) * (fVar3 - fVar4) +

                    (pfVar9[2] - pfVar11[2]) * (fVar5 - fVar6);

            if ((0.0 < fVar7) && (fVar7 < local_c)) {

              fVar1 = (*pfVar9 - *pfVar11) - fVar7 * (fVar1 - fVar2);

              fVar3 = (pfVar9[1] - pfVar11[1]) - fVar7 * (fVar3 - fVar4);

              fVar2 = (pfVar9[2] - pfVar11[2]) - fVar7 * (fVar5 - fVar6);

              fVar4 = pfVar9[4] - (fVar7 / local_c) * (pfVar9[4] - pfVar9[9]);

              fVar4 = fVar4 * fVar4;

              fVar1 = fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2;

              if (fVar1 < fVar4) {

                fVar1 = fVar1 / fVar4;

                fVar1 = fVar1 * fVar1;

                if (fVar1 < 0.1) {

                  fVar1 = 0.1;

                }

                pfVar11[0x109] = fVar1;

                uVar8 = 8;

              }

            }

          }

          pfVar9 = pfVar9 + 5;

          uVar8 = uVar8 + 1;

        } while (uVar8 < 7);

      }

      pfVar10 =(float *)( DAT_004d5bb8);

    }

    pfVar11 = pfVar11 + 0x1dc9;

    local_10 = local_10 + -1;

  } while (local_10 != 0);

  return;

}
