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
extern int DAT_005712f8;
extern int DAT_0061297c;

// Forward declarations for callees
void __fastcall FUN_0042b7f0(undefined4 param_1,undefined4 *param_2,int param_3);

// FUNCTION: STUNTGP_D3D 0x0041d1c0
void FUN_0041d1c0(void)



{

  if ((0x4f < DAT_0061297c) && (DAT_005712f8 != 0)) {

    FUN_0042b7f0(0, 0, 0);

  }

  return;

}
