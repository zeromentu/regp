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
extern int DAT_00612cfc;

// Forward declarations for callees
void FUN_0040ee70(void);
int FUN_0042f1c0(int);

// FUNCTION: STUNTGP_D3D 0x0040efe0
void FUN_0040efe0(void)



{

  float fVar1;

  float fVar2;

  int iVar3;

  float *pfVar4;

  int iVar5;

  int iVar6;

  float10 fVar7;

  float10 fVar8;

  float local_10;

  int local_c;

  

  iVar6 = 0;

  local_10 = 0.0;

  local_c = 0;

  pfVar4 = (float *)(DAT_004d5bb8 + 0x1fec);

  iVar5 = 0x2240;

  iVar3 = DAT_004d5bb8;

  do {

    fVar1 = *(float *)(iVar5 + iVar3);

    fVar7 = (float10)*pfVar4 - (float10)pfVar4[1];

    local_10 = local_10 + *pfVar4;

    if ((*(float *)(local_c + 0x2068 + iVar3) != 0.0) && (((byte)DAT_00612cfc & 3) == 0)) {

      fVar2 = *(float *)(local_c + 0x2068 + iVar3);

      fVar8 = (float10)FUN_0042f1c0(fVar2 + fVar2);

      fVar7 = (fVar8 - (float10)*(float *)(local_c + 0x2068 + DAT_004d5bb8)) *

              (float10)*(float *)(DAT_004d5bb8 + 0x1cf0) * (float10)0.0054 * (float10)3.0 +

              (float10)(float)fVar7;

      iVar3 = DAT_004d5bb8;

    }

    if (fVar1 < 0.0) {

      fVar1 = *(float *)(iVar6 + 0xd0c + iVar3);

      fVar2 = *(float *)(iVar6 + 0xd08 + iVar3);

    }

    else {

      fVar1 = *(float *)(iVar6 + 0xd00 + iVar3);

      fVar2 = *(float *)(iVar6 + 0xcfc + iVar3);

    }

    *(float *)(iVar5 + iVar3) =

         (float)((float10)fVar2 * (float10)*(float *)(iVar5 + iVar3) + fVar7 * (float10)fVar1);

    if (*(float *)(iVar5 + iVar3) <= *(float *)(iVar6 + 0xcf8 + iVar3)) {

      fVar1 = -*(float *)(iVar6 + 0xd04 + iVar3);

      if (*(float *)(iVar5 + iVar3) < fVar1) {

        *(float *)(iVar5 + iVar3) = fVar1;

      }

    }

    else {

      *(undefined4 *)(iVar5 + iVar3) = *(undefined4 *)(iVar6 + 0xcf8 + iVar3);

    }

    iVar5 = iVar5 + 4;

    pfVar4 = pfVar4 + 0x26;

    local_c = local_c + 0x98;

    iVar6 = iVar6 + 0x18;

  } while (iVar5 < 0x2250);

  *(float *)(iVar3 + 0x2898) = local_10 * 0.25;

  FUN_0040ee70();

  return;

}
