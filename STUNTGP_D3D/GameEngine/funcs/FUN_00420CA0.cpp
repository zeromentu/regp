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
extern int DAT_004980c4;
extern int DAT_004980c8;
extern int DAT_004980cc;
extern int DAT_004980d0;
extern int DAT_00498148;
extern int DAT_00498164;
extern int DAT_00498188;
extern int DAT_0049818c;
extern int DAT_00498190;
extern int DAT_00498194;
extern int DAT_00498198;
extern int DAT_0049819c;
extern int DAT_004981a0;
extern int DAT_004981a4;
extern int DAT_004981a8;
extern int DAT_004981ac;
extern int DAT_004981b0;
extern int DAT_004981b4;
extern int DAT_004981b8;
extern int DAT_004981bc;
extern int DAT_004981c0;
extern int DAT_004981c4;
extern int DAT_004981e4;
extern int _DAT_00498128;
extern int _DAT_0049812c;
extern int _DAT_00498130;

// Forward declarations for callees
undefined4 __fastcall FUN_00420c40(int param_1);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00420ca0



void __fastcall FUN_00420ca0(short *param_1,uint *param_2)



{

  short sVar1;

  float fVar2;

  undefined4 uVar3;

  undefined4 uVar4;

  int iVar5;

  undefined4 uVar6;

  undefined4 local_50;

  undefined4 local_4c;

  undefined4 local_48;

  undefined4 local_44;

  undefined4 local_40;

  undefined4 local_3c;

  undefined4 local_38;

  undefined4 local_34;

  undefined4 local_30;

  undefined4 local_2c;

  undefined4 local_24;

  float local_20;

  float local_1c;

  float local_18;

  undefined4 local_14;

  undefined4 local_10;

  float local_c;

  

  DAT_00498164 = 0;

  local_10 = 0;

  local_30 = 0;

  local_2c = 0;

  uVar6 = 0;

  sVar1 = *param_1;

  local_20 = DAT_004980c4;

  local_18 = DAT_004980cc;

  local_c = DAT_00498148;

  local_1c = DAT_004980c8;

  local_14 = DAT_004980d0;

  while (sVar1 != -1) {

    DAT_00498198 = 0;

    DAT_0049819c = 0;

    DAT_004981a0 = 0;

    param_1 = param_1 + 1;

    iVar5 = FUN_00420c40(0);

    uVar4 = DAT_004981a4;

    uVar3 = DAT_004981a0;

    if (((iVar5 == 1) &&

        (fVar2 = _DAT_00498128 * (DAT_004981a8 - DAT_004980c4) +

                 _DAT_0049812c * (DAT_004981ac - DAT_004980c8) +

                 _DAT_00498130 * (DAT_004981b0 - DAT_004980cc), -0.01 <= fVar2)) &&

       (fVar2 < local_c)) {

      local_20 = DAT_004981a8;

      local_1c = DAT_004981ac;

      local_14 = DAT_004981b4;

      local_18 = DAT_004981b0;

      local_40 = DAT_00498188;

      local_30 = DAT_00498198;

      local_2c = DAT_0049819c;

      local_34 = DAT_00498194;

      local_3c = DAT_0049818c;

      local_38 = DAT_00498190;

      local_4c = DAT_004981bc;

      local_10 = DAT_00498164;

      local_50 = DAT_004981b8;

      local_48 = DAT_004981c0;

      local_44 = DAT_004981c4;

      *param_2 = *param_2 | 1;

      uVar6 = uVar3;

      local_24 = uVar4;

      local_c = fVar2;

    }

    sVar1 = *param_1;

  }

  if (*param_2 == 1) {

    DAT_004981e4 = 1;

    DAT_00498164 = local_10;

    DAT_00498188 = local_40;

    DAT_0049818c = local_3c;

    DAT_00498190 = local_38;

    DAT_00498194 = local_34;

    DAT_00498198 = local_30;

    DAT_0049819c = local_2c;

    DAT_004981a0 = uVar6;

    DAT_004981a4 = local_24;

    DAT_004981a8 = local_20;

    DAT_004981ac = local_1c;

    DAT_004981b0 = local_18;

    DAT_004981b4 = local_14;

    DAT_004981b8 = local_50;

    DAT_004981bc = local_4c;

    DAT_004981c0 = local_48;

    DAT_004981c4 = local_44;

  }

  return;

}
