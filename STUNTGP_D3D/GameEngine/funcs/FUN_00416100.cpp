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
extern const float DAT_0048266c;
extern int DAT_00474634;
extern int DAT_00474638;
extern int DAT_0047463c;
extern int DAT_004d5bb8;
extern int _DAT_00482674;
extern int DAT_004864e8;

// Forward declarations for callees
int FUN_0042f1c0(int);
int FUN_0045e110(void);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00416100



void __fastcall FUN_00416100(undefined4 *param_1,float *param_2,float param_3)



{

  uint uVar1;

  int iVar2;

  undefined4 *puVar3;

  undefined4 *puVar4;

  float10 fVar5;

  float10 fVar6;

  undefined4 local_cc [20];

  float local_7c;

  float local_78;

  float local_74;

  undefined4 local_6c;

  undefined4 local_68;

  undefined4 local_60;

  undefined4 local_5c;

  undefined4 local_58;

  undefined4 local_54;

  undefined4 local_4c;

  undefined4 local_48;

  undefined4 local_44;

  undefined4 local_40;

  undefined4 local_3c;

  float local_38;

  undefined4 local_34;

  undefined4 local_30;

  float local_28;

  undefined4 local_24;

  undefined4 local_20;

  undefined4 local_14;

  undefined4 local_10;

  undefined4 local_c;

  

  uVar1 = *(int *)(DAT_004d5bb8 + 0x7624) - 1U & 1;

  *(uint *)(DAT_004d5bb8 + 0x7624) = uVar1;

  if (uVar1 == 0) {

    param_3 = ABS(_DAT_00482674 * param_3);

    if (0.1 <= param_3) {

      if (1.0 < param_3) {

        param_3 = 1.0;

      }

    }

    else {

      param_3 = 0.1;

    }

    local_7c = *param_2 * 0.1;

    local_cc[0] = *param_1;

    puVar3 =(unsigned int *)( &DAT_004864e8);

    puVar4 = local_cc;

    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {

      *puVar4 = *puVar3;

      puVar3 = puVar3 + 1;

      puVar4 = puVar4 + 1;

    }

    local_78 = param_2[1] * 0.1;

    local_74 = param_2[2] * 0.1;

    local_cc[1] = param_1[1];

    local_cc[2] = param_1[2];

    local_cc[3] = param_1[3];

    fVar5 = (float10)FUN_0042f1c0(0x41200000);

    fVar6 = (float10)FUN_0042f1c0(0x41200000);

    local_7c = (float)fVar5 + local_7c;

    local_68 = DAT_0048266c;

    local_44 = DAT_00474638;

    local_78 = local_78 + 10.0;

    local_3c = 0x60;

    local_5c = 2;

    local_4c = 4;

    local_60 = 0x3c;

    local_6c = 0x3c23d70a;

    local_58 = 1;

    local_54 = 0;

    local_34 = 0x40c00000;

    local_30 = 0x42580000;

    local_24 = 0x41100000;

    local_20 = 0x42340000;

    local_14 = 0x41000000;

    local_48 = DAT_00474634;

    local_74 = (float)(fVar6 + (float10)local_74);

    local_40 = DAT_0047463c;

    local_10 = 0x41400000;

    local_c = 0x41c00000;

    local_38 = param_3 * 0.1 + 0.25;

    local_28 = param_3 * 255.0;

    FUN_0045e110();

  }

  return;

}
