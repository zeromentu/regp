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
extern int DAT_005ff440;

// Forward declarations for callees
undefined4 __fastcall FUN_0043ee40(int param_1);

// FUNCTION: STUNTGP_D3D 0x0043eef0
void FUN_0043eef0(void)



{

  if (DAT_005ff440 == 0) {

    return;

  }

  DAT_005ff440 = DAT_005ff440 + -1;

  FUN_0043ee40(0);

  return;

}
