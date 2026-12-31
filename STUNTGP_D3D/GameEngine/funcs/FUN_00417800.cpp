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
void __fastcall FUN_004174e0(int param_1);
void __fastcall FUN_004175e0(int param_1);
int FUN_004176f0(void);
int FUN_0042f1c0(int);
int FUN_0045e110(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00417800
void FUN_00417800(void)



{

  int iVar1;

  int iVar2;

  uint uVar3;

  float *pfVar4;

  int iVar5;

  int iVar6;

  float10 fVar7;

  float local_f0 [20];

  float local_a0;

  float local_9c;

  float local_98;

  float local_28;

  float local_24;

  float local_18;

  float local_14;

  float local_10;

  int local_8;

  

  if (2.0 <= *(float *)(DAT_004d5bb8 + 0x1cf0)) {

    if (*(int *)(DAT_004d5bb8 + 0x7620) != 0) {

      *(int *)(DAT_004d5bb8 + 0x7620) = *(int *)(DAT_004d5bb8 + 0x7620) + -1;

      return;

    }

    iVar2 = 0;

    local_8 = 0;

    pfVar4 = (float *)0x0;

    iVar6 = 0;

    iVar5 = DAT_004d5bb8;

    do {

      iVar1 = *(int *)(iVar6 + 0x2058 + iVar5);

      if (iVar1 == 2) {

        if (4 < *(int *)(iVar6 + 0x2050 + iVar5)) {

          if (iVar2 != 2) {

            FUN_004174e0(0);

            pfVar4 = local_f0;

            local_8 = 2;

            local_18 = *(float *)(DAT_004d5bb8 + 0x1ccc) * 20.0;

            local_14 = *(float *)(DAT_004d5bb8 + 0x1cd0) * 20.0;

            local_10 = *(float *)(DAT_004d5bb8 + 0x1cd4) * 20.0;

            iVar5 = DAT_004d5bb8;

          }

          *pfVar4 = *(float *)(iVar6 + 0x201c + iVar5) - local_18;

          pfVar4[1] = *(float *)(iVar6 + 0x2020 + iVar5) - local_14;

          pfVar4[2] = *(float *)(iVar6 + 0x2024 + iVar5) - local_10;

          fVar7 = (float10)FUN_0042f1c0(0x40f00001);

          local_28 = (float)fVar7;

          fVar7 = (float10)FUN_0042f1c0(0x40200000);

          local_24 = (float)ABS(fVar7);

          fVar7 = (float10)FUN_0042f1c0(0x40f00001);

          local_a0 = local_a0 + local_28;

          local_9c = local_9c + local_24;

          goto LAB_00417aa5;

        }

      }

      else if (iVar1 == 3) {

        if (4 < *(int *)(iVar6 + 0x2050 + iVar5)) {

          if (iVar2 != 3) {

            FUN_004176f0();

            pfVar4 = local_f0;

            local_8 = 3;

            local_18 = *(float *)(DAT_004d5bb8 + 0x1ccc) * 20.0;

            local_14 = *(float *)(DAT_004d5bb8 + 0x1cd0) * 20.0;

            local_10 = *(float *)(DAT_004d5bb8 + 0x1cd4) * 20.0;

            iVar5 = DAT_004d5bb8;

          }

          *pfVar4 = *(float *)(iVar6 + 0x201c + iVar5) - local_18;

          pfVar4[1] = *(float *)(iVar6 + 0x2020 + iVar5) - local_14;

          pfVar4[2] = *(float *)(iVar6 + 0x2024 + iVar5) - local_10;

          fVar7 = (float10)FUN_0042f1c0(0x3f800000);

          local_28 = (float)fVar7;

          fVar7 = (float10)FUN_0042f1c0(0x3f800000);

          local_a0 = local_a0 + local_28;

LAB_00417aa5:

          local_98 = (float)((float10)local_98 + fVar7);

          FUN_0045e110();

          iVar2 = local_8;

          iVar5 = DAT_004d5bb8;

        }

      }

      else if ((iVar1 == 4) && (4 < *(int *)(iVar6 + 0x2050 + iVar5))) {

        if (iVar2 != 4) {

          FUN_004175e0(0);

          pfVar4 = local_f0;

          local_8 = 4;

          local_18 = *(float *)(DAT_004d5bb8 + 0x1ccc) * 20.0;

          local_14 = *(float *)(DAT_004d5bb8 + 0x1cd0) * 20.0;

          local_10 = *(float *)(DAT_004d5bb8 + 0x1cd4) * 20.0;

          iVar5 = DAT_004d5bb8;

        }

        *pfVar4 = *(float *)(iVar6 + 0x201c + iVar5) - local_18;

        pfVar4[1] = *(float *)(iVar6 + 0x2020 + iVar5) - local_14;

        pfVar4[2] = *(float *)(iVar6 + 0x2024 + iVar5) - local_10;

        fVar7 = (float10)FUN_0042f1c0(0x40200000);

        local_28 = (float)fVar7;

        fVar7 = (float10)FUN_0042f1c0(0x40200000);

        local_a0 = local_a0 + local_28;

        goto LAB_00417aa5;

      }

      iVar6 = iVar6 + 0x98;

    } while (iVar6 < 0x260);

    if ((iVar2 == 2) || (iVar2 == 3)) {

      uVar3 = __ftol(0);

      *(uint *)(iVar5 + 0x7620) = uVar3;

      if (uVar3 < 4) {

        *(undefined4 *)(iVar5 + 0x7620) = 4;

        return;

      }

    }

    else if (iVar2 == 4) {

      uVar3 = __ftol(0);

      *(uint *)(iVar5 + 0x7620) = uVar3;

      if (uVar3 < 2) {

        *(undefined4 *)(iVar5 + 0x7620) = 2;

      }

    }

  }

  return;

}
