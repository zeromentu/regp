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
int FUN_00439450(int, int, int, int, int, int, int);
int FUN_00439520(int, int, int, int, int, int, int);

// FUNCTION: STUNTGP_D3D 0x00439450
void __fastcall

FUN_00439450(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,

            float param_6,byte param_7)



{

  if ((param_3 < param_5) && (param_4 < param_6)) {

    if ((param_7 & 0x40) != 0) {

      FUN_00439520(param_3 + 8.0,param_4 + 8.0,param_5 + 8.0,param_6 + 8.0,param_2,2,0x70);

    }

    FUN_00439520(param_3,param_4,param_5,param_6,param_2,1,0x70);

    FUN_00439520(param_3,param_4,param_5,param_6,param_2,0,0x58);

  }

  return;

}
