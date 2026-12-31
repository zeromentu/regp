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
extern int DAT_004980c4;
extern int DAT_004980c8;
extern int DAT_004980cc;
extern int DAT_004980d0;
extern int DAT_004980e8;
extern int DAT_004980ec;
extern int DAT_004980f0;
extern int DAT_004980f4;
extern int DAT_004981a8;
extern int DAT_004981ac;
extern int DAT_004981b0;
extern int DAT_004981b4;
extern int DAT_004d5bb8;
extern int DAT_00589e04;
extern int DAT_0061297c;
extern int DAT_0062452c;
extern int _DAT_0049814c;
extern int _DAT_00498150;
extern int _DAT_00498154;
extern int _DAT_00498158;

// Forward declarations for callees
undefined4 * __fastcall FUN_00402590(int param_1);
undefined4 FUN_004212a0(void);
void __fastcall FUN_0044ed40(float *param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x0041bf20



void FUN_0041bf20(void)



{

  float fVar1;

  float fVar2;

  float fVar3;

  int iVar4;

  int iVar5;

  float *pfVar6;

  uint uVar7;

  float local_84 [7];

  undefined4 local_68;

  float local_64;

  float local_60;

  float local_5c;

  float local_44;

  float local_40;

  float local_3c;

  float local_38;

  float local_34;

  float local_30;

  float local_2c;

  undefined4 local_28;

  float local_24;

  float local_20;

  float local_1c;

  undefined4 local_18;

  float local_14;

  float local_10;

  float local_c;

  undefined4 local_8;

  

  uVar7 = 0;

  if ((*(int *)(DAT_004d5bb8 + 0x26b4) != 0) && (DAT_0062452c != 0)) {

    if (DAT_0061297c < 0x3c) {

      iVar4 =(int)( FUN_00402590(0));

      if (iVar4 == 0) goto LAB_0041c409;

    }

    iVar4 = DAT_004d5bb8;

    if (0x31 < DAT_0061297c) {

      *(undefined4 *)(DAT_004d5bb8 + 0x3924) = 1;

      local_24 = 0.0;

      local_84[0] = *(float *)(iVar4 + 0x201c);

      local_20 = 0.0;

      local_1c = 0.0;

      local_84[1] = *(float *)(iVar4 + 0x2020);

      local_84[2] = *(float *)(iVar4 + 0x2024);

      local_84[3] = (float)*(undefined4 *)(iVar4 + 0x2028);

      local_84[4] = *(float *)(iVar4 + 0x20b4);

      local_84[5] = *(float *)(iVar4 + 0x20b8);

      local_64 = (*(float *)(iVar4 + 0x21e4) + *(float *)(iVar4 + 0x214c)) * 0.5;

      local_84[6] = *(float *)(iVar4 + 0x20bc);

      local_68 = *(undefined4 *)(iVar4 + 0x20c0);

      local_60 = (*(float *)(iVar4 + 0x21e8) + *(float *)(iVar4 + 0x2150)) * 0.5;

      local_34 = *(float *)(DAT_00589e04 + 0x10);

      local_5c = (*(float *)(iVar4 + 0x21ec) + *(float *)(iVar4 + 0x2154)) * 0.5;

      local_30 = *(float *)(DAT_00589e04 + 0x14);

      local_2c = *(float *)(DAT_00589e04 + 0x18);

      local_28 = *(undefined4 *)(DAT_00589e04 + 0x1c);

      if (*(float *)(DAT_00589e04 + 0x14) < 75000.0) {

        local_30 = 75000.0;

      }

      pfVar6 = local_84;

      do {

        local_44 = *pfVar6;

        local_40 = pfVar6[1];

        local_3c = pfVar6[2];

        local_14 = *pfVar6 - local_34;

        local_10 = pfVar6[1] - local_30;

        local_38 = pfVar6[3];

        local_c = local_3c - local_2c;

        FUN_0044ed40(0);

        DAT_004980e8 = local_14 * 2000.0;

        _DAT_00498154 = 0x42480000;

        _DAT_00498158 = 0x451c4000;

        _DAT_0049814c = 0x44fa0000;

        DAT_004980c4 = *pfVar6;

        _DAT_00498150 = 0x3f800000;

        local_14 = DAT_004980e8;

        DAT_004980ec = local_10 * 2000.0;

        DAT_004980c8 = pfVar6[1];

        DAT_004980cc = pfVar6[2];

        local_10 = DAT_004980ec;

        DAT_004980f0 = local_c * 2000.0;

        DAT_004980d0 = pfVar6[3];

        DAT_004980f4 = local_8;

        local_c = DAT_004980f0;

        iVar5 = FUN_004212a0();

        iVar4 = DAT_004d5bb8;

        if (iVar5 != 1) {

          *(undefined4 *)(DAT_004d5bb8 + 0x3924) = 0;

          return;

        }

        uVar7 = uVar7 + 1;

        *pfVar6 = DAT_004981a8;

        pfVar6[1] = DAT_004981ac;

        pfVar6[2] = DAT_004981b0;

        pfVar6[3] = DAT_004981b4;

        local_24 = local_24 + *pfVar6;

        local_20 = local_20 + pfVar6[1];

        local_1c = local_1c + pfVar6[2];

        pfVar6 = pfVar6 + 4;

      } while (uVar7 < 3);

      local_24 = local_24 * 0.33333334;

      local_20 = local_20 * 0.33333334;

      *(float *)(DAT_004d5bb8 + 0x3934) = local_24;

      local_1c = local_1c * 0.33333334;

      *(float *)(iVar4 + 0x3938) = local_20;

      *(float *)(iVar4 + 0x393c) = local_1c;

      *(undefined4 *)(iVar4 + 0x3940) = local_18;

      local_14 = (local_84[4] + local_84[0]) * 0.5;

      local_10 = (local_84[5] + local_84[1]) * 0.5;

      local_c = (local_84[6] + local_84[2]) * 0.5;

      *(float *)(iVar4 + 0x3954) = local_64 - local_14;

      *(float *)(iVar4 + 0x3958) = local_60 - local_10;

      *(float *)(iVar4 + 0x395c) = local_5c - local_c;

      FUN_0044ed40(0);

      iVar4 = DAT_004d5bb8;

      local_14 = local_84[0] - local_84[4];

      local_10 = local_84[1] - local_84[5];

      local_c = local_84[2] - local_84[6];

      *(float *)(DAT_004d5bb8 + 0x3944) =

           local_c * (local_84[1] - local_60) - local_10 * (local_84[2] - local_5c);

      *(float *)(iVar4 + 0x3948) =

           local_14 * (local_84[2] - local_5c) - local_c * (local_84[0] - local_64);

      *(float *)(iVar4 + 0x394c) =

           local_10 * (local_84[0] - local_64) - local_14 * (local_84[1] - local_60);

      FUN_0044ed40(0);

      iVar4 = DAT_004d5bb8;

      if (0.0 < DAT_00482688 * *(float *)(DAT_004d5bb8 + 0x1ccc) +

                DAT_0048268c * *(float *)(DAT_004d5bb8 + 0x1cd0) +

                DAT_00482690 * *(float *)(DAT_004d5bb8 + 0x1cd4)) {

        *(float *)(DAT_004d5bb8 + 0x3944) = -*(float *)(DAT_004d5bb8 + 0x3944);

        *(float *)(iVar4 + 0x3948) = -*(float *)(iVar4 + 0x3948);

        *(float *)(iVar4 + 0x394c) = -*(float *)(iVar4 + 0x394c);

      }

      *(float *)(iVar4 + 0x3934) = *(float *)(iVar4 + 0x3944) * -45.0 + *(float *)(iVar4 + 0x3934);

      *(float *)(iVar4 + 0x3938) = *(float *)(iVar4 + 0x3948) * -45.0 + *(float *)(iVar4 + 0x3938);

      *(float *)(iVar4 + 0x393c) = *(float *)(iVar4 + 0x394c) * -45.0 + *(float *)(iVar4 + 0x393c);

      fVar1 = *(float *)(iVar4 + 0x1bac) - local_34;

      fVar2 = *(float *)(iVar4 + 0x1bb0) - local_30;

      fVar3 = *(float *)(iVar4 + 0x1bb4) - local_2c;

      local_34 = *(float *)(iVar4 + 0x3934) - local_34;

      local_30 = *(float *)(iVar4 + 0x3938) - local_30;

      local_2c = *(float *)(iVar4 + 0x393c) - local_2c;

      fVar1 = (fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3) /

              (local_34 * local_34 + local_30 * local_30 + local_2c * local_2c);

      fVar1 = fVar1 * fVar1;

      *(float *)(iVar4 + 0x392c) = 1.2 / fVar1;

      *(float *)(iVar4 + 0x3930) = fVar1 * fVar1 * fVar1 * fVar1 * 112.0;

      return;

    }

  }

LAB_0041c409:

  *(undefined4 *)(DAT_004d5bb8 + 0x3924) = 0;

  return;

}
