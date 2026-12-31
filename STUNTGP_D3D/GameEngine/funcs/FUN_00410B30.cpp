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
extern int DAT_00482688;
extern int DAT_0048268c;
extern int DAT_00482690;
extern int DAT_004d5bb8;

// Forward declarations for callees
int FUN_00410ad0(void);

// FUNCTION: STUNTGP_D3D 0x00410b30
void FUN_00410b30(void)



{

  float fVar1;

  float fVar2;

  int iVar3;

  int *piVar4;

  uint uVar5;

  int iVar6;

  int iVar7;

  

  iVar3 = DAT_004d5bb8;

  if ((((*(int *)(DAT_004d5bb8 + 0x2180) < 1) && (*(int *)(DAT_004d5bb8 + 0x2218) < 1)) &&

      (2 < *(int *)(DAT_004d5bb8 + 0x2050))) && (2 < *(int *)(DAT_004d5bb8 + 0x20e8))) {

    *(undefined4 *)(DAT_004d5bb8 + 0x262c) = 0x43fa0000;

    *(undefined4 *)(iVar3 + 0x2624) = 0x18;

  }

  piVar4 = (int *)(iVar3 + 0x2050);

  if (((*(int *)(iVar3 + 0x2050) < 1) && (*(int *)(iVar3 + 0x2180) < 1)) &&

     ((2 < *(int *)(iVar3 + 0x20e8) && (2 < *(int *)(iVar3 + 0x2218))))) {

    *(undefined4 *)(iVar3 + 0x262c) = 0x43fa0000;

    *(undefined4 *)(iVar3 + 0x2624) = 0x18;

  }

  if (((*(int *)(iVar3 + 0x20e8) < 1) && (*(int *)(iVar3 + 0x2218) < 1)) &&

     ((2 < *piVar4 && (2 < *(int *)(iVar3 + 0x2180))))) {

    *(undefined4 *)(iVar3 + 0x262c) = 0x43fa0000;

    *(undefined4 *)(iVar3 + 0x2624) = 0x18;

  }

  fVar1 = DAT_00482690;

  iVar7 = 0;

  uVar5 = 0;

  iVar6 = 4;

  do {

    if (2 < *piVar4) {

      uVar5 = uVar5 + 1;

    }

    if (*piVar4 < 1) {

      iVar7 = iVar7 + 1;

    }

    piVar4 = piVar4 + 0x26;

    iVar6 = iVar6 + -1;

  } while (iVar6 != 0);

  if ((iVar7 == 4) || (2 < uVar5)) {

    FUN_00410ad0();

  }

  else if (*(int *)(iVar3 + 0x2624) != 0) {

    *(int *)(iVar3 + 0x2624) = *(int *)(iVar3 + 0x2624) + -1;

    fVar1 = DAT_00482688 * *(float *)(iVar3 + 0x1ccc) +

            DAT_0048268c * *(float *)(iVar3 + 0x1cd0) + fVar1 * *(float *)(iVar3 + 0x1cd4);

    fVar2 = fVar1 * fVar1;

    if (fVar1 < 0.0) {

      fVar2 = -fVar2;

    }

    fVar1 = (fVar2 + 1.0) * *(float *)(iVar3 + 0x262c);

    fVar2 = fVar1 - *(float *)(iVar3 + 0x2628);

    if (0.01 <= fVar2) {

      if (1.0 < fVar2) {

        fVar2 = 1.0;

      }

    }

    else {

      fVar2 = 0.01;

    }

    *(float *)(iVar3 + 0x261c) = *(float *)(iVar3 + 0x22c) - fVar1 * fVar2;

    *(float *)(iVar3 + 0x2628) = fVar1;

    return;

  }

  return;

}
