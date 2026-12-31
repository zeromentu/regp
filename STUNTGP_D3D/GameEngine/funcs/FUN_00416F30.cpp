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
extern int DAT_00482670;
extern int DAT_004864e8;
extern int DAT_004d5bb8;

// Forward declarations for callees
void __fastcall FUN_00416ea0(int param_1);
int FUN_0042f1c0(int);
int FUN_0045e110(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00416f30
void FUN_00416f30(void)



{

  bool bVar1;

  int iVar2;

  int iVar3;

  float *pfVar4;

  float *pfVar5;

  float10 fVar6;

  float local_10c [20];

  float local_bc;

  float local_b8;

  float local_b4;

  float local_44;

  float local_40;

  float local_3c;

  float *local_34;

  float local_30;

  float local_2c;

  float local_28;

  float local_20;

  float local_1c;

  float local_18;

  float local_14;

  float local_c;

  uint local_8;

  

  if (30.0 <= (double)*(int *)(DAT_004d5bb8 + 0x7250)) {

    iVar3 = 0;

    local_c = DAT_00482670 * *(float *)(DAT_004d5bb8 + 0x2618) * 0.5;

    bVar1 = true;

    local_8 = 0;

    iVar2 = DAT_004d5bb8;

    do {

      if (local_c < *(float *)(iVar3 + 0x1fec + iVar2)) {

        if (bVar1) {

          pfVar4 = (float *)&DAT_004864e8;

          pfVar5 = local_10c;

          for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {

            *pfVar5 = *pfVar4;

            pfVar4 = pfVar4 + 1;

            pfVar5 = pfVar5 + 1;

          }

          local_34 = local_10c;

          FUN_00416ea0(0);

          bVar1 = false;

          local_2c = *(float *)(DAT_004d5bb8 + 0x1cd0) * 1.5;

          local_28 = *(float *)(DAT_004d5bb8 + 0x1cd4) * 1.5;

          local_1c = *(float *)(DAT_004d5bb8 + 0x1ccc) * 1.5 +

                     *(float *)(DAT_004d5bb8 + 0x1c8c) * 0.5;

          local_18 = local_2c + *(float *)(DAT_004d5bb8 + 0x1c90) * 0.5;

          local_14 = local_28 + *(float *)(DAT_004d5bb8 + 0x1c94) * 0.5;

          local_44 = *(float *)(DAT_004d5bb8 + 0x1ccc) * 60.000004;

          local_40 = *(float *)(DAT_004d5bb8 + 0x1cd0) * 60.000004;

          local_3c = *(float *)(DAT_004d5bb8 + 0x1cd4) * 60.000004;

          iVar2 = DAT_004d5bb8;

        }

        pfVar4 = local_34;

        *local_34 = *(float *)(iVar3 + 0x201c + iVar2) - local_44;

        pfVar4[1] = *(float *)(iVar3 + 0x2020 + iVar2) - local_40;

        pfVar4[2] = *(float *)(iVar3 + 0x2024 + iVar2) - local_3c;

        local_20 = *(float *)(iVar3 + 0x1fec + iVar2) / local_c;

        fVar6 = (float10)FUN_0042f1c0(0x40000000);

        fVar6 = (float10)local_20 * (float10)2.0 + ABS(fVar6);

        if ((local_8 & 1) != 0) {

          fVar6 = -fVar6;

        }

        local_30 = (float)(fVar6 * (float10)*(float *)(DAT_004d5bb8 + 0x1cbc));

        local_2c = (float)(fVar6 * (float10)*(float *)(DAT_004d5bb8 + 0x1cc0));

        local_bc = local_30 + local_1c;

        local_b8 = local_2c + local_18;

        local_b4 = (float)(fVar6 * (float10)*(float *)(DAT_004d5bb8 + 0x1cc4) + (float10)local_14);

        FUN_0045e110();

        iVar2 = DAT_004d5bb8;

      }

      iVar3 = iVar3 + 0x98;

      local_8 = local_8 + 1;

    } while (iVar3 < 0x260);

  }

  return;

}
