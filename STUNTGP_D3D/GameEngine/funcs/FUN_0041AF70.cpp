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

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x0041af70
void FUN_0041af70(void)



{

  undefined4 uVar1;

  float *pfVar2;

  int iVar3;

  int iVar4;

  uint uVar5;

  float fVar6;

  undefined4 uVar7;

  undefined4 uVar8;

  int iVar9;

  float local_8;

  

  iVar4 = DAT_004d5bb8;

  if ((*(int *)(DAT_004d5bb8 + 0x1fd8) != 1) && (1.0 <= ABS(*(float *)(DAT_004d5bb8 + 0x1cf0)))) {

    uVar5 = 0;

    local_8 = 0.0;

    fVar6 = 0.0;

    pfVar2 = (float *)(DAT_004d5bb8 + 0x2010);

    iVar3 = 4;

    do {

      if (0.8 < *pfVar2) {

        uVar5 = uVar5 | (uint)pfVar2[0x13];

        if ((uint)fVar6 < (uint)pfVar2[0x12]) {

          fVar6 = pfVar2[0x12];

        }

        if (local_8 < *pfVar2 * 32.0) {

          local_8 = *pfVar2 * 32.0;

        }

      }

      pfVar2 = pfVar2 + 0x26;

      iVar3 = iVar3 + -1;

    } while (iVar3 != 0);

    iVar3 = __ftol(0);

    if (-1 < iVar3) {

      if (iVar3 < 0x100) {

        if (iVar3 < 1) goto LAB_0041b0ba;

      }

      else {

        iVar3 = 0xff;

      }

      if (uVar5 == 0) {

        iVar9 = iVar4 + 0x237c;

        if (*(int *)(iVar4 + 0x237c) == 0) {

          uVar8 = 0;

          iVar4 = iVar4 + 0x1bac;

          uVar7 = 0;

          uVar1 = __ftol(0);

          FUN_004614a0(uVar1,iVar3,iVar4,uVar7,uVar8,iVar9);

          return;

        }

        iVar4 = iVar4 + 0x1bac;

        uVar1 = 0;

        __ftol(0);

        FUN_00461850(iVar3,iVar4,uVar1);

        return;

      }

    }

  }

LAB_0041b0ba:

  FUN_00460d90();

  return;

}
