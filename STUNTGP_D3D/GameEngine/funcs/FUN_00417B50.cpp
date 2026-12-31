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

// FUNCTION: STUNTGP_D3D 0x00417b50
void __fastcall FUN_00417b50(undefined4 *param_1,float *param_2,float param_3)



{

  float fVar1;

  undefined4 uVar2;

  int iVar3;

  uint uVar4;

  int iVar5;

  float10 fVar6;

  

  if (0x1f < DAT_00612d9c) {

    DAT_00612d9c = 0;

  }

  uVar4 = DAT_00612d9c;

  iVar3 = DAT_00612d9c * 0x110;

  (&DAT_00612dac)[DAT_00612d9c * 0x110] = *param_1;

  (&DAT_00612db0)[uVar4 * 0x110] = param_1[1];

  uVar2 = param_1[3];

  (&DAT_00612db4)[uVar4 * 0x110] = param_1[2];

  (&DAT_00612db8)[uVar4 * 0x110] = uVar2;

  (&DAT_00612da8)[uVar4 * 0x110] = 4;

  iVar5 = FUN_0042f1f0(0);

  (&DAT_00612da4)[iVar3] = iVar5 + 0x3c;

  (&DAT_00612dcc)[uVar4 * 0x110] = 0x3f7d70a4;

  (&DAT_006131dc)[uVar4 * 0x110] = 0x3f800000;

  (&DAT_006131e0)[uVar4 * 0x110] = (&DAT_00612da4)[iVar3];

  (&DAT_006131d4)[uVar4 * 0x110] = 0;

  (&DAT_006131d8)[uVar4 * 0x110] = 0;

  (&DAT_00612dd0)[uVar4 * 0x110] = ABS(param_3) * 0.25 + 0.5;

  fVar6 = (float10)FUN_0042f1c0(0x3ed55555);

  fVar1 = (float)fVar6;

  fVar6 = (float10)FUN_0042f1c0(0x3f555555);

  iVar3 = DAT_004d5bb8;

  fVar6 = ABS((float10)*(float *)(DAT_004d5bb8 + 0x1cf0) * (float10)0.033333335 * (float10)2.5 +

              fVar6);

  (&DAT_00612dbc)[uVar4 * 0x110] =

       (float)((float10)fVar1 * (float10)*(float *)(DAT_004d5bb8 + 0x1bcc) +

              fVar6 * (float10)*(float *)(DAT_004d5bb8 + 0x1bdc));

  (&DAT_00612dc0)[uVar4 * 0x110] =

       (float)((float10)fVar1 * (float10)*(float *)(iVar3 + 0x1bd0) +

              fVar6 * (float10)*(float *)(iVar3 + 0x1be0));

  (&DAT_00612dc4)[uVar4 * 0x110] =

       (float)((float10)fVar1 * (float10)*(float *)(iVar3 + 0x1bd4) +

              fVar6 * (float10)*(float *)(iVar3 + 0x1be4));

  (&DAT_00612dbc)[uVar4 * 0x110] = (float)(&DAT_00612dbc)[uVar4 * 0x110] + *param_2;

  (&DAT_00612dc0)[uVar4 * 0x110] = param_2[1] + (float)(&DAT_00612dc0)[uVar4 * 0x110];

  (&DAT_00612dc4)[uVar4 * 0x110] = param_2[2] + (float)(&DAT_00612dc4)[uVar4 * 0x110];

  DAT_00612d9c = DAT_00612d9c + 1;

  DAT_00612d98 = DAT_00612d98 + 1;

  return;

}
