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

// Forward declarations for callees
void FUN_00438910(undefined4 param_1);
int FUN_00438950(int);
void FUN_00438960(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
int FUN_00438dc0(int, int);
void __fastcall FUN_00438eb0(undefined4 param_1,undefined4 param_2);
int FUN_00439040(int, int, int, int, int, int, int, int, int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00439040
void __fastcall

FUN_00439040(undefined4 param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5,

            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,

            float param_10,byte param_11,float param_12,float param_13)



{

  float fVar1;

  undefined4 uVar2;

  float10 fVar3;

  float10 fVar4;

  int local_10;

  int local_c;

  int local_8;

  

  fVar3 = (float10)FUN_00438950(param_6);

  uVar2 = FUN_00438dc0((int)(&local_10),(int)(&local_c));

  fVar1 = (float)((int)(local_c * 0x1c + (local_c * 0x1c >> 0x1f & 0x1fU)) >> 5) * param_10;

  if (param_12 == 0.0) {

    fVar4 = (long double)0;

    param_12 = (float)fVar4;

  }

  else if ((int)param_12 < 0) {

    fVar4 = (long double)0;

    if (fVar4 <= (float10)-(int)param_12) {

      param_12 = (float)-(int)param_12;

    }

    else {

      param_12 = (float)fVar4;

    }

  }

  else {

    param_12 = (float)(int)param_12;

    fVar4 = (float10)-1.0;

  }

  param_3 = param_3 - ((float)(local_8 + local_10) * param_10 + param_12) * 0.5;

  param_4 = param_4 - fVar1 * 0.5;

  param_8 = (float)local_8 * param_10 + param_3;

  if ((param_11 & 1) == 0) {

    if ((param_11 & 4) == 0) goto LAB_00439186;

    if (fVar4 < (float10)0.0) {

      fVar4 = (long double)0;

    }

    fVar4 = (float10)param_12 - fVar4;

  }

  else {

    if (fVar4 < (float10)0.0) {

      fVar4 = (long double)0;

    }

    fVar4 = ((float10)param_12 - fVar4) * (float10)0.5;

  }

  param_8 = (float)(fVar4 + (float10)param_8);

LAB_00439186:

  if ((param_11 & 0x40) != 0) {

    FUN_00438eb0(param_3 + 8.0,param_4 + 8.0);

  }

  FUN_00438eb0(param_3,param_4);

  FUN_00438eb0(param_3,param_4);

  FUN_00438960(param_8,(fVar1 - (float)fVar3) * 0.5 + param_4 + param_10,param_2,param_5);

  if (0.0 < param_13) {

    FUN_00438eb0(param_3,param_4);

  }

  return;

}
