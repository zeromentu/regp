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
void FUN_00440880(void);

// FUNCTION: STUNTGP_D3D 0x0043c930
void __fastcall FUN_0043c930(int param_1,int param_2)



{

  *(undefined4 *)(param_1 + 0xc0) = 0x3f800000;

  *(undefined4 *)(param_1 + 0xc4) = 0;

  *(int *)(param_1 + 0xa4) = param_2;

  if (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x28) + 0x18 + param_2 * 0x20) == 0) {

    return;

  }

  FUN_00440880();

  return;

}
