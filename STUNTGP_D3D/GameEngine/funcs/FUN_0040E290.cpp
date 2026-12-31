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
extern int DAT_0060f2b0;

// Forward declarations for callees
void FUN_0040e080(void);

// FUNCTION: STUNTGP_D3D 0x0040e290
void FUN_0040e290(void)



{

  undefined4 *puVar1;

  int iVar2;

  float *pfVar3;

  uint uVar4;

  int iVar5;

  undefined4 *puVar6;

  int iVar7;

  float *pfVar8;

  float *pfVar9;

  

  iVar2 = DAT_004d5bb8;

  puVar1 = (undefined4 *)(DAT_004d5bb8 + 0x1f2c);

  uVar4 = *(int *)(DAT_004d5bb8 + 0x1fcc) + 1;

  *(uint *)(DAT_004d5bb8 + 0x1fcc) = uVar4;

  if (7 < uVar4) {

    iVar7 = 7;

    pfVar3 = (float *)(iVar2 + 0x1fc8);

    do {

      pfVar8 = pfVar3 + -9;

      pfVar9 = pfVar3 + -4;

      for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {

        *pfVar9 = *pfVar8;

        pfVar8 = pfVar8 + 1;

        pfVar9 = pfVar9 + 1;

      }

      *pfVar3 = *pfVar3 * 0.95;

      iVar5 = DAT_004d5bb8;

      iVar7 = iVar7 + -1;

      pfVar3 = pfVar3 + -5;

    } while (iVar7 != 0);

    puVar6 = (undefined4 *)(DAT_004d5bb8 + 0x1bac);

    *(undefined4 *)(iVar2 + 0x1f3c) = 0x43c80000;

    *(undefined4 *)(iVar2 + 0x1fcc) = 0;

    *puVar1 = *puVar6;

    *(undefined4 *)(iVar2 + 0x1f30) = *(undefined4 *)(iVar5 + 0x1bb0);

    *(undefined4 *)(iVar2 + 0x1f34) = *(undefined4 *)(iVar5 + 0x1bb4);

    *(undefined4 *)(iVar2 + 0x1f38) = *(undefined4 *)(iVar5 + 0x1bb8);

  }

  if ((DAT_0060f2b0 != 4) && (16.666666 <= *(float *)(DAT_004d5bb8 + 0x1cf0))) {

    FUN_0040e080();

    return;

  }

  return;

}
