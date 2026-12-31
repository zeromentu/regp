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
extern float _DAT_0060f308;

// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// FUNCTION: STUNTGP_D3D 0x00405860



void __fastcall FUN_00405860(int param_1,float *param_2)



{

  *param_2 = (1.0 - *(float *)(param_1 + 0x2660)) * _DAT_0060f308 + *param_2;

  return;

}
