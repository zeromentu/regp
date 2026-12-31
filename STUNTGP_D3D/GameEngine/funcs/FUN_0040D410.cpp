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
int FUN_004436e0(void);

// FUNCTION: STUNTGP_D3D 0x0040d410
void __fastcall FUN_0040d410(int param_1)



{

  if (*(int *)(param_1 + 0x1ba8) != 0) {

    FUN_004436e0();

    *(undefined4 *)(param_1 + 0x2280) = 1;

  }

  return;

}
