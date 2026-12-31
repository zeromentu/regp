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
extern int DAT_00576b94;
extern int DAT_00576b98;
extern int _DAT_00624990;
extern int _DAT_00624994;

// Forward declarations for callees
int FUN_00431f10(int, int, int, int, int, int);

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00447840



void FUN_00447840(float param_1,float param_2,undefined4 param_3,float param_4,float param_5,

                 undefined4 param_6)



{

  FUN_00431f10((param_1 - 320.0) * _DAT_00624990 + DAT_00576b94,

               (param_2 - 240.0) * _DAT_00624994 + DAT_00576b98,param_3,

               (param_4 - 320.0) * _DAT_00624990 + DAT_00576b94,

               (param_5 - 240.0) * _DAT_00624994 + DAT_00576b98,param_6);

  return;

}
