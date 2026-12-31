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
void __fastcall FUN_00438370(float *param_1);
int FUN_00441320(void);

// FUNCTION: STUNTGP_D3D 0x00438740
void __fastcall FUN_00438740(undefined4 param_1,int param_2)



{

  if (param_2 != 0) {

    FUN_00441320();

    __ftol(0);

    FUN_00438370(0);

  }

  return;

}
