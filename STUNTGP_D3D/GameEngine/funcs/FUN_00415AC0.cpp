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
extern int DAT_00612dc8;
extern int DAT_00612dcc;
extern int DAT_00612dd0;
extern int DAT_006131d4;
extern int DAT_006131d8;
extern int DAT_006131dc;
extern int DAT_006131e0;

// Forward declarations for callees
int FUN_0042f1c0(int);
int __fastcall FUN_0042f1f0(int param_1);

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00415ac0
void __fastcall FUN_00415ac0(undefined4 *param_1,float *param_2,float param_3)



{

  float *pfVar1;

  undefined4 uVar2;

  float fVar3;

  float fVar4;

  int iVar5;

  uint uVar6;

  int iVar7;

  float10 fVar8;

  float10 fVar9;

  float10 fVar10;

  

  if (DAT_00612da0 < 1) {

    DAT_00612da0 = (DAT_0061297c < 0x50) + 1;

    if (0x1f < DAT_00612d9c) {

      DAT_00612d9c = 0;

    }

    uVar6 = DAT_00612d9c;

    iVar5 = DAT_00612d9c * 0x110;

    (&DAT_00612dac)[DAT_00612d9c * 0x110] = *param_1;

    (&DAT_00612db0)[uVar6 * 0x110] = param_1[1];

    uVar2 = param_1[3];

    (&DAT_00612db4)[uVar6 * 0x110] = param_1[2];

    (&DAT_00612db8)[uVar6 * 0x110] = uVar2;

    (&DAT_00612da8)[uVar6 * 0x110] = 4;

    iVar7 = FUN_0042f1f0(0);

    fVar3 = *param_2;

    (&DAT_00612da4)[iVar5] = iVar7 + 0x3c;

    (&DAT_00612dcc)[uVar6 * 0x110] = 0x3f666666;

    (&DAT_006131dc)[uVar6 * 0x110] = 0x3f800000;

    (&DAT_006131e0)[uVar6 * 0x110] = (&DAT_00612da4)[iVar5];

    (&DAT_006131d4)[uVar6 * 0x110] = 0;

    fVar4 = param_2[1];

    (&DAT_006131d8)[uVar6 * 0x110] = 0;

    pfVar1 = (float *)(&DAT_00612dbc + uVar6 * 0x110);

    (&DAT_00612dd0)[uVar6 * 0x110] = ABS(param_3) * 0.25 + 0.5;

    *pfVar1 = fVar3;

    fVar3 = param_2[2];

    (&DAT_00612dc0)[uVar6 * 0x110] = fVar4;

    fVar4 = param_2[3];

    (&DAT_00612dc4)[uVar6 * 0x110] = fVar3;

    (&DAT_00612dc8)[uVar6 * 0x110] = fVar4;

    fVar8 = (float10)FUN_0042f1c0(0x41055555);

    fVar9 = (float10)FUN_0042f1c0(0x41855555);

    fVar10 = (float10)FUN_0042f1c0(0x41055555);

    *pfVar1 = (float)fVar8 + *pfVar1;

    (&DAT_00612dc0)[uVar6 * 0x110] =

         (float)(fVar9 + (float10)8.333333) + (float)(&DAT_00612dc0)[uVar6 * 0x110];

    (&DAT_00612dc4)[uVar6 * 0x110] =

         (float)(fVar10 + (float10)(float)(&DAT_00612dc4)[uVar6 * 0x110]);

    DAT_00612d9c = DAT_00612d9c + 1;

    DAT_00612d98 = DAT_00612d98 + 1;

  }

  return;

}
