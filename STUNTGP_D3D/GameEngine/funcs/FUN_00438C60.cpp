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
int FUN_00438dc0(int, int);
void __fastcall FUN_00438eb0(undefined4 param_1,undefined4 param_2);

// FUNCTION: STUNTGP_D3D 0x00438c60
void FUN_00438c60(float param_1,float param_2,float param_3,byte param_4,int param_5,float param_6)



{

  float fVar1;

  undefined4 uVar2;

  int local_c;

  int local_8;

  

  fVar1 = (float)param_5;

  uVar2 = FUN_00438dc0((int)(&param_5),(int)(&local_c));

  param_1 = param_1 - ((float)(local_8 + param_5) * param_3 + fVar1) * 0.5;

  param_2 = param_2 - (float)((int)(local_c * 0x1c + (local_c * 0x1c >> 0x1f & 0x1fU)) >> 5) *

                      param_3 * 0.5;

  if ((param_4 & 0x40) != 0) {

    FUN_00438eb0(param_1 + 8.0,param_2 + 8.0);

  }

  FUN_00438eb0(param_1,param_2);

  FUN_00438eb0(param_1,param_2);

  if (0.0 < param_6) {

    FUN_00438eb0(param_1,param_2);

  }

  return;

}
