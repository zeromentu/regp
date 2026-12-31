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
void __fastcall FUN_00425830(undefined4 *param_1);

// FUNCTION: STUNTGP_D3D 0x0041ee10
void __fastcall FUN_0041ee10(int param_1,float *param_2,float param_3)



{

  if ((0.0 <= param_2[2]) && (param_2[2] <= 1.0)) {

    FUN_00425830((unsigned int *)(*(undefined4 *)(param_1 + 0xf4)))

    ;

  }

  return;

}
