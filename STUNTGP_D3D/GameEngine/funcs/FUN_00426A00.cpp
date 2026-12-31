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
extern int DAT_0061297c;

// Forward declarations for callees
void __fastcall FUN_00426970(int param_1);
int FUN_0042f1c0(int);
int FUN_0044fb00(int, int);
int FUN_0045e110(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00426a00
void __fastcall FUN_00426a00(int param_1,int param_2)



{

  float fVar1;

  uint uVar2;

  undefined4 uVar3;

  undefined4 uVar4;

  int iVar5;

  uint uVar6;

  float *pfVar7;

  float *pfVar8;

  float10 fVar9;

  float10 fVar10;

  float local_120 [20];

  float local_d0;

  float local_cc;

  float local_c8;

  undefined4 local_b4;

  float local_68;

  float local_58;

  float local_54;

  float local_50;

  float local_48;

  float local_44;

  float local_40;

  float local_38;

  float local_34;

  float local_30;

  int local_18;

  float local_14;

  float local_10;

  float local_c;

  undefined4 local_8;

  

  uVar2 = DAT_0061297c;

  if ((*(byte *)(param_2 + 2) & 0x10) == 0) {

    uVar6 = *(int *)(param_1 + 0x40) + 1;

    *(uint *)(param_1 + 0x40) = uVar6;

    if ((0x50 < uVar2) || (1 < uVar6)) {

      *(undefined4 *)(param_1 + 0x40) = 0;

      pfVar7 = (float *)&DAT_004864e8;

      pfVar8 = local_120;

      local_18 = param_2;

      for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {

        *pfVar8 = *pfVar7;

        pfVar7 = pfVar7 + 1;

        pfVar8 = pfVar8 + 1;

      }

      uVar3 = __ftol(0);

      uVar4 = __ftol(0);

      __ftol(0);

      FUN_0044fb00(uVar4,uVar3);

      local_c = *(float *)(local_18 + 0x18);

      local_14 = -*(float *)(local_18 + 0x10);

      local_10 = -*(float *)(local_18 + 0x14);

      local_8 = *(undefined4 *)(local_18 + 0x1c);

      fVar1 = -(local_c + 2000.0);

      pfVar7 = *(float **)(local_18 + 8);

      local_120[0] = local_38 * fVar1 + local_58 * local_14 + local_48 * local_10 + *pfVar7 +

                     *(float *)(local_18 + 0x10);

      local_120[2] = local_30 * fVar1 + local_50 * local_14 + local_40 * local_10 + pfVar7[2] +

                     *(float *)(local_18 + 0x18);

      local_120[1] = (local_34 * fVar1 + local_54 * local_14 + local_44 * local_10 + pfVar7[1] +

                     *(float *)(local_18 + 0x14)) - 400.0;

      FUN_00426970(0);

      FUN_0042f1c0(0x41900000);

      local_b4 = __ftol(0);

      fVar9 = (float10)FUN_0042f1c0(0x42c80000);

      fVar10 = fVar9 * (float10)8.0;

      if (ABS(fVar10) < (float10)800.0) {

        if ((float10)0.0 <= fVar10) {

          fVar10 = (float10)800.0;

        }

        else {

          fVar10 = (float10)-800.0;

        }

      }

      local_14 = (float)(fVar10 * (float10)local_58);

      local_10 = (float)(fVar10 * (float10)local_54);

      local_120[0] = local_120[0] + local_14;

      local_120[1] = local_120[1] + local_10;

      local_120[2] = (float)((float10)local_120[2] + fVar10 * (float10)local_50);

      local_d0 = (float)(fVar9 * (float10)local_58);

      local_cc = (float)(fVar9 * (float10)local_54);

      local_c8 = (float)(fVar9 * (float10)local_50);

      fVar9 = (float10)FUN_0042f1c0(0x42480000);

      local_cc = (float)ABS(fVar9);

      fVar9 = (float10)FUN_0042f1c0(0x41b40000);

      local_68 = (float)fVar9;

      FUN_0045e110();

    }

  }

  return;

}
