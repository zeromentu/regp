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
extern int DAT_005715d4;
extern int DAT_005717d4;

// FUNCTION: STUNTGP_D3D 0x004224e0
void __fastcall FUN_004224e0(float *param_1,float *param_2,float *param_3)



{

  float *pfVar1;

  uint uVar2;

  int iVar3;

  float10 extraout_ST0;

  float10 extraout_ST0_00;

  float local_8;

  

  pfVar1 = param_3;

  local_8 = *param_2;

  uVar2 = __ftol(0);

  if (0x7f < uVar2) {

    uVar2 = 0x7f;

  }

  param_3 = (float *)(int)(float)(((float10)(float)(&DAT_005715d4)[uVar2] +

                              (float10)(float)(&DAT_005715d4)[uVar2] + (float10)0.25) * extraout_ST0

                            );

  uVar2 = __ftol(0);

  if (0x7f < uVar2) {

    uVar2 = 0x7f;

  }

  local_8 = ((float)(&DAT_005715d4)[uVar2] + (float)(&DAT_005715d4)[uVar2] + 0.25) * local_8;

  __ftol(0);

  if (255.0 < (float)0) {

    param_3 = (float *)0x437f0000;

  }

  if (255.0 < local_8) {

    local_8 = 255.0;

  }

  iVar3 = __ftol(0);

  *param_1 = (float)(int)param_3 * (float)(&DAT_005717d4)[iVar3];

  *param_2 = local_8 * (float)(&DAT_005717d4)[iVar3];

  *pfVar1 = (float)(extraout_ST0_00 * (float10)(float)(&DAT_005717d4)[iVar3]);

  return;

}
