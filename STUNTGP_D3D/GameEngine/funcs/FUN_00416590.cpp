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
extern int DAT_00612d98;
extern int DAT_00612d9c;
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
int __fastcall FUN_0042f1f0(int param_1);

// FUNCTION: STUNTGP_D3D 0x00416590
void __fastcall FUN_00416590(undefined4 *param_1,undefined4 *param_2)



{

  undefined4 uVar1;

  undefined4 uVar2;

  undefined4 uVar3;

  int iVar4;

  uint uVar5;

  int iVar6;

  

  if (0x1f < DAT_00612d9c) {

    DAT_00612d9c = 0;

  }

  uVar5 = DAT_00612d9c;

  iVar4 = DAT_00612d9c * 0x110;

  (&DAT_00612dac)[DAT_00612d9c * 0x110] = *param_1;

  (&DAT_00612db0)[uVar5 * 0x110] = param_1[1];

  uVar1 = param_1[3];

  (&DAT_00612db4)[uVar5 * 0x110] = param_1[2];

  (&DAT_00612db8)[uVar5 * 0x110] = uVar1;

  (&DAT_00612da8)[uVar5 * 0x110] = 8;

  iVar6 = FUN_0042f1f0(0);

  uVar1 = param_2[1];

  (&DAT_00612da4)[iVar4] = iVar6 + 0x1e;

  (&DAT_00612dcc)[uVar5 * 0x110] = 0x3f733333;

  (&DAT_006131dc)[uVar5 * 0x110] = 0x3e800000;

  uVar2 = *param_2;

  (&DAT_006131e0)[uVar5 * 0x110] = (&DAT_00612da4)[iVar4];

  (&DAT_006131d4)[uVar5 * 0x110] = 0;

  (&DAT_006131d8)[uVar5 * 0x110] = 0;

  (&DAT_00612dd0)[uVar5 * 0x110] = 0x40200000;

  uVar3 = param_2[2];

  (&DAT_00612dbc)[uVar5 * 0x110] = uVar2;

  uVar2 = param_2[3];

  (&DAT_00612dc0)[uVar5 * 0x110] = uVar1;

  (&DAT_00612dc4)[uVar5 * 0x110] = uVar3;

  (&DAT_00612dc8)[uVar5 * 0x110] = uVar2;

  DAT_00612d9c = DAT_00612d9c + 1;

  DAT_00612d98 = DAT_00612d98 + 1;

  return;

}
