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
int FUN_00460d90(void);
int FUN_004614a0(int, int, int, int, int, int);
int FUN_00461850(int, int, int);

// FUNCTION: STUNTGP_D3D 0x0041b0d0
void FUN_0041b0d0(void)



{

  float fVar1;

  float fVar2;

  undefined4 uVar3;

  undefined4 uVar4;

  float *pfVar5;

  uint uVar6;

  int iVar7;

  int iVar8;

  float fVar9;

  undefined4 uVar10;

  undefined4 uVar11;

  

  fVar1 = 0.0;

  uVar6 = 0;

  fVar9 = 0.0;

  pfVar5 = (float *)(DAT_004d5bb8 + 0x1fec);

  iVar8 = 4;

  do {

    if (0.0 < *pfVar5) {

      fVar2 = pfVar5[-2] * pfVar5[-2] * 0.125;

      if (1.0 <= fVar2) {

        fVar2 = fVar2 + 160.0;

      }

      else {

        fVar2 = fVar2 * 160.0 + fVar2;

      }

      uVar6 = uVar6 | (uint)pfVar5[0x1c];

      fVar2 = (*pfVar5 / pfVar5[1]) * fVar2;

      if ((uint)fVar9 < (uint)pfVar5[0x1b]) {

        fVar9 = pfVar5[0x1b];

      }

      if (255.0 < fVar2) {

        fVar2 = 255.0;

      }

      fVar1 = fVar2 + fVar1;

    }

    pfVar5 = pfVar5 + 0x26;

    iVar8 = iVar8 + -1;

  } while (iVar8 != 0);

  if (fVar1 < 1.0) {

    FUN_00460d90();

    return;

  }

  if (uVar6 != 0) {

    FUN_00460d90();

  }

  iVar8 = DAT_004d5bb8 + 0x2384;

  if (*(int *)(DAT_004d5bb8 + 0x2384) == 0) {

    uVar11 = 0;

    iVar7 = DAT_004d5bb8 + 0x1bac;

    uVar10 = 0;

    uVar3 = __ftol(0);

    uVar4 = __ftol(0);

    FUN_004614a0(uVar4,uVar3,iVar7,uVar10,uVar11,iVar8);

    return;

  }

  iVar8 = DAT_004d5bb8 + 0x1bac;

  uVar4 = 0;

  uVar3 = __ftol(0);

  __ftol(0);

  FUN_00461850(uVar3,iVar8,uVar4);

  return;

}
