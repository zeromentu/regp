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
void __fastcall FUN_0043d4c0(int param_1);

// FUNCTION: STUNTGP_D3D 0x0043d070
void __fastcall FUN_0043d070(int param_1)



{

  (**(code **)(*(int *)(param_1 + 0x14) + 0xc))();

  FUN_0043d4c0(0);

  *(undefined4 *)(param_1 + 0x14) = 0;

  return;

}
