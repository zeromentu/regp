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
void __fastcall FUN_00427530(undefined4 *param_1);

// FUNCTION: STUNTGP_D3D 0x004277b0
void __fastcall FUN_004277b0(int param_1,int param_2)



{

  if (param_2 != 0) {

    do {

      if (*(int *)(param_1 + 0x10) != 0x3f) {

        FUN_00427530(0);

      }

      param_1 = param_1 + 0x14;

      param_2 = param_2 + -1;

    } while (param_2 != 0);

  }

  return;

}
