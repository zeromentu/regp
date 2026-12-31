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
void FUN_00438710(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
int FUN_0043da40(int, int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x0043da40
void __fastcall

FUN_0043da40(undefined4 param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5,

            int param_6)



{

  switch(param_2) {

  case 1:

    break;

  case 2:

    break;

  case 3:

    break;

  case 4:

    break;

  default:

    goto switchD_0043da55_default;

  }

  if (param_6 != 0) {

    FUN_00438710(param_3 + 8.0,param_4 + 8.0,param_5,0x203);

  }

  FUN_00438710(param_3,param_4,param_5,0x203);

  FUN_00438710(param_3,param_4,param_5,0x103);

switchD_0043da55_default:

  return;

}
