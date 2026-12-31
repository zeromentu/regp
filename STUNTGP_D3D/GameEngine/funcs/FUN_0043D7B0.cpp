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

// FUNCTION: STUNTGP_D3D 0x0043d7b0
float10 FUN_0043d7b0(float param_1,float param_2,float param_3)



{

  if (param_1 < param_2) {

    return (float10)param_2;

  }

  if (param_3 < param_1) {

    return (float10)param_3;

  }

  return (float10)param_1;

}
