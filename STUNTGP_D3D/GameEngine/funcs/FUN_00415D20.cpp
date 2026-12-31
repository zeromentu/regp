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

// FUNCTION: STUNTGP_D3D 0x00415d20
void __fastcall FUN_00415d20(undefined4 *param_1,undefined4 *param_2,float param_3)



{

  undefined4 uVar1;

  int iVar2;

  uint uVar3;

  

  if (DAT_00612da0 == 2) {

    DAT_00612da0 = (-(uint)(DAT_0061297c < 0x50) & 2) + 2;

    if (0x1f < DAT_00612d9c) {

      DAT_00612d9c = 0;

    }

    uVar3 = DAT_00612d9c;

    iVar2 = DAT_00612d9c * 0x110;

    (&DAT_00612dbc)[DAT_00612d9c * 0x110] = *param_2;

    (&DAT_00612dc0)[uVar3 * 0x110] = param_2[1];

    uVar1 = param_2[3];

    (&DAT_00612dc4)[uVar3 * 0x110] = param_2[2];

    (&DAT_00612dc8)[uVar3 * 0x110] = uVar1;

    uVar1 = *param_1;

    (&DAT_00612da4)[iVar2] = 0x3c;

    (&DAT_00612dac)[uVar3 * 0x110] = uVar1;

    (&DAT_00612db0)[uVar3 * 0x110] = param_1[1];

    uVar1 = param_1[3];

    (&DAT_00612db4)[uVar3 * 0x110] = param_1[2];

    (&DAT_00612db8)[uVar3 * 0x110] = uVar1;

    (&DAT_00612dcc)[uVar3 * 0x110] = 0x3f666666;

    (&DAT_006131dc)[uVar3 * 0x110] = 0;

    (&DAT_006131e0)[uVar3 * 0x110] = 0;

    (&DAT_00612dd0)[uVar3 * 0x110] = 0x3f800000;

    (&DAT_006131d4)[uVar3 * 0x110] = 0;

    (&DAT_006131d8)[uVar3 * 0x110] = 0;

    (&DAT_00612da8)[uVar3 * 0x110] = 5;

    DAT_00612d9c = DAT_00612d9c + 1;

    DAT_00612d98 = DAT_00612d98 + 1;

  }

  return;

}
