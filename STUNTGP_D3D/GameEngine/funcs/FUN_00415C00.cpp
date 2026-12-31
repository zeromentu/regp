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
extern int DAT_0061297c;
extern int DAT_00612d98;
extern int DAT_00612d9c;
extern int DAT_00612da0;
extern int DAT_00612da4;
extern int DAT_00612da8;
extern int DAT_00612dac;
extern int DAT_00612db0;
extern int DAT_00612db4;
extern int DAT_00612db8;
extern int DAT_00612dbc;
extern int DAT_00612dc0;
extern int DAT_00612dc4;
extern int DAT_00612dcc;
extern int DAT_00612dd0;
extern int DAT_006131d4;
extern int DAT_006131d8;
extern int DAT_006131dc;
extern int DAT_006131e0;

// Forward declarations for callees
int FUN_0042f1c0(int);
int __fastcall FUN_0042f1f0(int param_1);

// FUNCTION: STUNTGP_D3D 0x00415c00
void __fastcall FUN_00415c00(undefined4 *param_1,float *param_2,float param_3)



{

  float fVar1;

  float fVar2;

  undefined4 uVar3;

  undefined4 uVar4;

  int iVar5;

  uint uVar6;

  uint uVar7;

  float10 fVar8;

  

  if (DAT_00612da0 < 1) {

    DAT_00612da0 = (-(uint)(DAT_0061297c < 0x50) & 2) + 2;

    if (0x1f < DAT_00612d9c) {

      DAT_00612d9c = 0;

    }

    uVar6 = DAT_00612d9c;

    iVar5 = DAT_00612d9c * 0x110;

    fVar8 = (float10)FUN_0042f1c0(0x42855555);

    uVar3 = *param_1;

    fVar1 = *(float *)(DAT_004d5bb8 + 0x1cc0);

    fVar2 = *(float *)(DAT_004d5bb8 + 0x1cc4);

    uVar4 = param_1[1];

    (&DAT_00612dbc)[uVar6 * 0x110] =

         (float)(fVar8 * (float10)*(float *)(DAT_004d5bb8 + 0x1cbc)) + *param_2;

    (&DAT_00612dc0)[uVar6 * 0x110] = (float)(fVar8 * (float10)fVar1) + param_2[1];

    (&DAT_00612dc4)[uVar6 * 0x110] = (float)(fVar8 * (float10)fVar2 + (float10)param_2[2]);

    (&DAT_00612da4)[iVar5] = 0x3c;

    (&DAT_00612dac)[uVar6 * 0x110] = uVar3;

    uVar3 = param_1[2];

    (&DAT_00612db0)[uVar6 * 0x110] = uVar4;

    uVar4 = param_1[3];

    (&DAT_00612db4)[uVar6 * 0x110] = uVar3;

    (&DAT_00612db8)[uVar6 * 0x110] = uVar4;

    (&DAT_00612dcc)[uVar6 * 0x110] = 0x3f666666;

    (&DAT_006131dc)[uVar6 * 0x110] = 0;

    (&DAT_006131e0)[uVar6 * 0x110] = 0;

    (&DAT_006131d4)[uVar6 * 0x110] = 0;

    (&DAT_006131d8)[uVar6 * 0x110] = 0;

    (&DAT_00612dd0)[uVar6 * 0x110] = 0x3f800000;

    uVar7 = FUN_0042f1f0(0);

    if ((uVar7 & 3) == 0) {

      (&DAT_00612da8)[uVar6 * 0x110] = 7;

    }

    else {

      (&DAT_00612da8)[uVar6 * 0x110] = (uVar7 & 1) + 5;

    }

    DAT_00612d9c = DAT_00612d9c + 1;

    DAT_00612d98 = DAT_00612d98 + 1;

  }

  return;

}
