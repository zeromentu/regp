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
extern int DAT_00582718;
extern int DAT_00582724;
extern int DAT_00582b24;

// Forward declarations for callees
void __fastcall FUN_0042bf60(undefined4 param_1,undefined4 param_2);

// FUNCTION: STUNTGP_D3D 0x0042c440
void __fastcall FUN_0042c440(int *param_1)



{

  int *piVar1;

  

  DAT_00582718 = 0;

  DAT_00582724 = DAT_00582b24;

  if (*param_1 != 0) {

    do {

      FUN_0042bf60(0, 0);

      piVar1 = param_1 + 1;

      param_1 = param_1 + 1;

    } while (*piVar1 != 0);

  }

  return;

}
