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
extern int _DAT_004793e8;

// Forward declarations for callees
int FUN_00439450(int, int, int, int, int);
int FUN_004399b0(int, int, int, int, int, int);
int FUN_00439b80(int, int, int, int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x004398a0



void FUN_004398a0(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,

                 float param_6,float param_7,float param_8,float param_9,float param_10,

                 float param_11)



{

  FUN_00439450(param_1,param_2,param_3,param_4,param_5);

  if (((0.0 < param_6) && (0.0 < param_7)) && (param_8 <= param_6)) {

    FUN_004399b0(param_1 + 10.0,param_3 - 10.0,(param_4 + 10.0) - _DAT_004793e8,param_6,param_7,

                 param_8);

  }

  if (((0.0 < param_9) && (0.0 < param_10)) && (param_11 <= param_9)) {

    FUN_00439b80((param_3 + 10.0) - _DAT_004793e8,param_2 + 10.0,param_4 - 10.0,param_9,param_10,

                 param_11);

  }

  return;

}
