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
extern int DAT_005df5f0;

// Forward declarations for callees
int __fastcall FUN_00440c40(int param_1);

// FUNCTION: STUNTGP_D3D 0x00452d70
undefined4 __fastcall FUN_00452d70(undefined4 param_1)



{

  int iVar1;

  

  iVar1 = FUN_00440c40(0);

  if (-1 < iVar1) {

    DAT_005df5f0 = param_1;

  }

  return 1;

}
