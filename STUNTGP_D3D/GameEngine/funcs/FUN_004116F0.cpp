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
void __fastcall FUN_004163e0(int param_1,float param_2);
void __fastcall FUN_0041d1f0(uint *param_1,float param_2);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x004116f0
void FUN_004116f0(void)



{

  float fVar1;

  float fVar2;

  int iVar3;

  uint uVar4;

  int iVar5;

  uint uVar6;

  

  iVar3 = DAT_004d5bb8;

  if ((*(int *)(DAT_004d5bb8 + 0x71f8) != 0) && (*(int *)(DAT_004d5bb8 + 0x7250) == 0)) {

    *(undefined4 *)(DAT_004d5bb8 + 0x7204) = 0;

    *(undefined4 *)(iVar3 + 0x7208) = 0;

    *(undefined4 *)(iVar3 + 0x720c) = 0;

    *(undefined4 *)(iVar3 + 0x2614) = *(undefined4 *)(iVar3 + 0x260c);

    if (*(int *)(iVar3 + 0x7234) != 0) {

      uVar4 = *(int *)(iVar3 + 0x7234) - DAT_00612cfc;

      uVar6 = (int)uVar4 >> 0x1f;

      fVar2 = ABS((float)(int)((uVar4 ^ uVar6) - uVar6));

      fVar1 = *(float *)(iVar3 + 0x1b94) * 60.0;

      if (fVar2 < fVar1) {

        fVar2 = fVar2 - *(float *)(iVar3 + 0x1b98) * 60.0;

        if (fVar2 < 0.0) {

          fVar2 = 0.0;

        }

        fVar1 = (fVar1 - fVar2) / fVar1;

        FUN_0041d1f0((unsigned int *)(int)(fVar1 * 100.0), 0);

        fVar1 = fVar1 * fVar1;

        FUN_004163e0(fVar1, 0);

        iVar3 = DAT_004d5bb8;

        fVar2 = (fVar1 * *(float *)(DAT_004d5bb8 + 0x1b9c)) / *(float *)(DAT_004d5bb8 + 0x2618);

        if (25.0 < fVar2) {

          fVar2 = 25.0;

        }

        *(float *)(DAT_004d5bb8 + 0x1c90) = fVar2 + *(float *)(DAT_004d5bb8 + 0x1c90);

        *(undefined4 *)(iVar3 + 0x2394) = 1;

        *(float *)(iVar3 + 0x2398) = fVar1;

        *(undefined4 *)(iVar3 + 0x71f0) = 1;

        if (*(uint *)(iVar3 + 0x7258) < 10) {

          *(uint *)(iVar3 + 0x7258) = *(uint *)(iVar3 + 0x7258) + 1;

        }

        if (*(int *)(iVar3 + 0x7254) < 0) {

          *(undefined4 *)(iVar3 + 0x7254) = 0x10e;

          return;

        }

        iVar5 = *(int *)(iVar3 + 0x7254) + 0x10e;

        *(int *)(iVar3 + 0x7254) = iVar5;

        if (600 < iVar5) {

          *(undefined4 *)(iVar3 + 0x7254) = 600;

          return;

        }

      }

    }

  }

  return;

}
