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
int FUN_0043d9e0(int);

// FUNCTION: STUNTGP_D3D 0x0043d880
float10 FUN_0043d880(float param_1,float param_2,float param_3)



{

  float10 fVar1;

  float10 fVar2;

  

  fVar1 = (float10)FUN_0043d9e0(param_2 - param_1);

  if (fVar1 == (float10)0.0) {

    return (float10)param_1;

  }

  fVar2 = (float10)(float)fVar1 * (float10)0.05 + (float10)param_3;

  if (fVar2 < (float10)(float)fVar1) {

    if (param_2 < param_1) {

      fVar2 = -fVar2;

    }

    return fVar2 + (float10)param_1;

  }

  return (float10)param_2;

}
