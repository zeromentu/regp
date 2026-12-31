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
extern int DAT_00576b94;
extern int DAT_00576b98;
extern int DAT_00576b9c;
extern int DAT_00576ba0;
extern int DAT_0061c510;
extern int DAT_0061c514;
extern int DAT_0061c520;
extern int DAT_0061c5ec;
extern int DAT_006244d4;
extern int DAT_006244e4;

// FUNCTION: STUNTGP_D3D 0x00429a40
void FUN_00429a40(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  float fVar4;

  float fVar5;

  int iVar6;

  float *pfVar7;

  undefined4 *puVar8;

  

  fVar5 = DAT_00576ba0;

  fVar4 = DAT_00576b9c;

  fVar3 = DAT_00576b98;

  fVar2 = DAT_00576b94;

  iVar6 = DAT_0061c520 - (int)DAT_0061c5ec >> 2;

  if (0 < iVar6) {

    puVar8 =(unsigned int *)( DAT_0061c5ec);

    do {

      pfVar7 = (float *)*puVar8;

      puVar8 = puVar8 + 1;

      iVar6 = iVar6 + -1;

      fVar1 = 1.0 / (pfVar7[7] + 1.0);

      *pfVar7 = fVar1 * *pfVar7 * fVar4 + fVar2;

      pfVar7[1] = fVar1 * pfVar7[1] * fVar5 + fVar3;

      pfVar7[7] = fVar1 * 32.0;

    } while (iVar6 != 0);

  }

  iVar6 = DAT_006244e4 - (int)DAT_006244d4 >> 5;

  if (0 < iVar6) {

    pfVar7 =(float *)( DAT_006244d4);

    do {

      iVar6 = iVar6 + -1;

      fVar1 = 1.0 / (pfVar7[7] + 1.0);

      *pfVar7 = fVar1 * *pfVar7 * fVar4 + fVar2;

      pfVar7[1] = fVar1 * pfVar7[1] * fVar5 + fVar3;

      pfVar7[7] = fVar1 * 32.0;

      pfVar7 = pfVar7 + 8;

    } while (iVar6 != 0);

  }

  iVar6 = DAT_0061c510 - (int)DAT_0061c514 >> 5;

  if (0 < iVar6) {

    pfVar7 =(float *)( DAT_0061c514);

    do {

      iVar6 = iVar6 + -1;

      fVar1 = 1.0 / (pfVar7[7] + 1.0);

      *pfVar7 = fVar1 * *pfVar7 * fVar4 + fVar2;

      pfVar7[1] = fVar1 * pfVar7[1] * fVar5 + fVar3;

      pfVar7[7] = fVar1 * 32.0;

      pfVar7 = pfVar7 + 8;

    } while (iVar6 != 0);

  }

  return;

}
