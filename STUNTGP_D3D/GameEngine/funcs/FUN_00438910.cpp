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
void __fastcall FUN_00428f70(uint param_1);
int FUN_004290d0(int);

// FUNCTION: STUNTGP_D3D 0x00438910
void FUN_00438910(undefined4 param_1)



{

  FUN_00428f70(0);

  FUN_004290d0(param_1);

  return;

}
