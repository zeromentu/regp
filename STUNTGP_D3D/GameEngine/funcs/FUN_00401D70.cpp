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
extern const float _DAT_00482678;
extern const float _DAT_0048267c;
extern const float _DAT_00482680;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00401d70



void __fastcall FUN_00401d70(float *param_1,float param_2)



{

  float fVar1;

  float fVar2;

  

  if (param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1 <= 27777.777) {

    fVar1 = _DAT_0048267c * param_2;

    fVar2 = _DAT_00482680 * param_2;

    *param_1 = _DAT_00482678 * param_2 + *param_1;

    param_1[1] = fVar1 + param_1[1];

    param_1[2] = fVar2 + param_1[2];

  }

  return;

}
