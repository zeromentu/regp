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
undefined1 __fastcall FUN_0043b3b0(int param_1);

// FUNCTION: STUNTGP_D3D 0x0043bb90
int FUN_0043bb90(void)



{

  int iVar1;

  

  iVar1 = FUN_0043b3b0(0);

  if (iVar1 == 0) {

    return 0;

  }

  iVar1 = FUN_0043b3b0(0);

  return (-(uint)(iVar1 != 0) & 2) - 1;

}
