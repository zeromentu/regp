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
extern int DAT_00577650;
extern int DAT_00577654;
extern int DAT_00577664;
extern int DAT_0061294c;
extern int DAT_00624488;

// FUNCTION: STUNTGP_D3D 0x004258a0
void FUN_004258a0(void)



{

  int *piVar1;

  float fVar2;

  float fVar3;

  uint uVar4;

  int *piVar5;

  float *pfVar6;

  int iVar7;

  

  if (DAT_0061294c != 1) {

    if ((DAT_00577654 < 0x800) || (0x17ff < DAT_00577654)) {

      uVar4 = DAT_00577654 + 0x20;

    }

    else {

      uVar4 = DAT_00577654 + 0x10;

    }

    DAT_00577654 = uVar4 & 0x1fff;

    DAT_00577650 = *(float *)(&DAT_0048a5d8 + DAT_00577654 * 4) * 0.046875;

    iVar7 = *(float *)DAT_00624488;

    piVar5 =(int *)( DAT_00624488);

    while (iVar7 != -1) {

      if (iVar7 != 0) {

        if (iVar7 == 2) {

          fVar2 = (float)piVar5[3] + (float)piVar5[1];

          piVar5[2] = (int)DAT_00577650;

          piVar5[1] = (int)fVar2;

          if (1.0 < fVar2) {

            piVar5[1] = (int)(fVar2 - 1.0);

          }

        }

        else {

          fVar2 = (float)piVar5[1] + (float)piVar5[3];

          piVar5[1] = (int)fVar2;

          fVar3 = (float)piVar5[4] + (float)piVar5[2];

          piVar5[2] = (int)fVar3;

          if (1.0 < fVar2) {

            piVar5[1] = (int)(fVar2 - 1.0);

          }

          if (1.0 < fVar3) {

            piVar5[2] = (int)(fVar3 - 1.0);

          }

          if ((float)piVar5[1] < -1.0) {

            piVar5[1] = (int)((float)piVar5[1] + 1.0);

          }

          if ((float)piVar5[2] < -1.0) {

            piVar5[2] = (int)((float)piVar5[2] + 1.0);

          }

        }

      }

      piVar1 = piVar5 + 5;

      piVar5 = piVar5 + 5;

      iVar7 = *piVar1;

    }

    pfVar6 = (float *)&DAT_00577664;

    iVar7 = 2;

    do {

      *pfVar6 = pfVar6[2] + *pfVar6;

      pfVar6[1] = pfVar6[1] + pfVar6[3];

      if (1.0 < *pfVar6) {

        *pfVar6 = *pfVar6 - 1.0;

      }

      if (1.0 < pfVar6[1]) {

        pfVar6[1] = pfVar6[1] - 1.0;

      }

      if (*pfVar6 < -1.0) {

        *pfVar6 = *pfVar6 + 1.0;

      }

      if (pfVar6[1] < -1.0) {

        pfVar6[1] = pfVar6[1] + 1.0;

      }

      pfVar6 = pfVar6 + 5;

      iVar7 = iVar7 + -1;

    } while (iVar7 != 0);

  }

  return;

}
