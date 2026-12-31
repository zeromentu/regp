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
int FUN_004385d0(int, int, int, int, int);
int FUN_00441320(void);

// FUNCTION: STUNTGP_D3D 0x004385d0
void __fastcall

FUN_004385d0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,float param_5)



{

  if ((param_2 != 0) && (0.0 <= param_5)) {

    FUN_00441320();

    FUN_00438370(0);

    if (param_5 != 0.0) {

      FUN_00438370(0);

    }

    FUN_00438370(0);

  }

  return;

}
