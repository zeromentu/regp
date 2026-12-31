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
extern int DAT_00576b80;

// FUNCTION: STUNTGP_D3D 0x004291b0
void __fastcall FUN_004291b0(int param_1,float param_2)



{

  *(float *)(param_1 + 0x1c) = (float)DAT_00576b80 * param_2 * 0.0015625;

  return;

}
