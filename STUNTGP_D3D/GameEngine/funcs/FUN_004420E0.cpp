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
undefined4 __fastcall FUN_00460af0(undefined4 param_1);
int thunk_FUN_0042ea00(void);
int thunk_FUN_00431790(void);

// FUNCTION: STUNTGP_D3D 0x004420e0
void FUN_004420e0(void)



{

  thunk_FUN_00431790();

  thunk_FUN_0042ea00();

  FUN_00460af0(0);

  return;

}
