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
extern int DAT_004864e8;
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_004157f0(int param_1);
int FUN_0042f1c0(int);
int FUN_0045e110(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00415880
void FUN_00415880(void)



{

  float fVar1;

  bool bVar2;

  int iVar3;

  int iVar4;

  float *pfVar5;

  float *pfVar6;

  float10 fVar7;

  float local_f8 [20];

  float local_a8;

  float local_a4;

  float local_a0;

  undefined4 local_64;

  float local_44;

  float local_40;

  float local_30;

  float local_20;

  float local_1c;

  float local_18;

  float *local_10;

  float *local_c;

  float local_8;

  

  local_20 = *(float *)(DAT_004d5bb8 + 0x1ccc) * -30.000002;

  local_c = (float *)(DAT_004d5bb8 + 0x1ff8);

  bVar2 = true;

  iVar4 = 0;

  local_1c = *(float *)(DAT_004d5bb8 + 0x1cd0) * -30.000002;

  local_18 = *(float *)(DAT_004d5bb8 + 0x1cd4) * -30.000002;

  iVar3 = DAT_004d5bb8;

  do {

    pfVar5 = local_c;

    if (*(float *)(iVar3 + 0x1cf0) < 100.0) {

      if (*(float *)(iVar4 + 0x2010 + iVar3) < 3.5) {

        fVar1 = *local_c;

        *local_c = fVar1 - 2.0;

        if (fVar1 - 2.0 < 20.0) {

          *local_c = 20.0;

        }

      }

      else {

        fVar1 = ABS(*(float *)(iVar4 + 0x2010 + iVar3) * 0.25);

        if (1.0 < fVar1) {

          fVar1 = 1.0;

        }

        *local_c = (fVar1 * *(float *)(iVar4 + 0x2064 + iVar3) * 20.0) /

                   *(float *)(iVar4 + 0x206c + iVar3) + *local_c;

      }

      if (200.0 < *local_c) {

        local_8 = *(float *)(iVar3 + 0x1cf0) * 0.001;

        if (local_8 < 0.01) {

          local_8 = 0.01;

        }

        *local_c = 175.0;

        if (bVar2) {

          FUN_004157f0(0);

          pfVar5 = (float *)&DAT_004864e8;

          pfVar6 = local_f8;

          for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {

            *pfVar6 = *pfVar5;

            pfVar5 = pfVar5 + 1;

            pfVar6 = pfVar6 + 1;

          }

          bVar2 = false;

          iVar3 = DAT_004d5bb8;

          local_10 = local_f8;

        }

        pfVar5 = local_c;

        pfVar6 = local_10;

        *local_10 = local_20 + *(float *)(iVar4 + 0x201c + iVar3);

        pfVar6[1] = local_1c + *(float *)(iVar4 + 0x2020 + iVar3);

        pfVar6[2] = local_18 + *(float *)(iVar4 + 0x2024 + iVar3);

        local_a8 = local_8 * *(float *)(iVar3 + 0x1c8c);

        local_a4 = local_8 * *(float *)(iVar3 + 0x1c90);

        local_a0 = local_8 * *(float *)(iVar3 + 0x1c94);

        fVar7 = (float10)FUN_0042f1c0(0x40a00000);

        local_30 = (float)fVar7;

        fVar7 = (float10)FUN_0042f1c0(0x40a00000);

        local_a8 = local_30 + local_a8;

        local_a0 = (float)(fVar7 + (float10)local_a0);

        if (0x12f < iVar4) {

          local_64 = 0x3f333333;

        }

        fVar7 = (float10)FUN_0042f1c0(0x43b40000);

        local_44 = (float)fVar7;

        fVar7 = (float10)FUN_0042f1c0(0x42340000);

        local_40 = (float)(fVar7 - (float10)22.5);

        FUN_0045e110();

        iVar3 = DAT_004d5bb8;

      }

    }

    iVar4 = iVar4 + 0x98;

    local_c = pfVar5 + 0x26;

  } while (iVar4 < 0x260);

  return;

}
