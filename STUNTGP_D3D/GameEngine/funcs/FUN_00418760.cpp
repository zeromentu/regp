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

#define ABS(x) ((x) < 0 ? -(x) : (x))

// FUNCTION: STUNTGP_D3D 0x00418760
undefined4 __fastcall FUN_00418760(int param_1)



{

  if ((*(float *)(param_1 + 0x2570) <= 0.0) && (ABS(*(float *)(param_1 + 0x1cf0)) < 1.6666666)) {

    return 1;

  }

  return 0;

}
