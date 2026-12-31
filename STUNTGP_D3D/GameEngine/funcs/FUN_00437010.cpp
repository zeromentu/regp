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
int FUN_00437090(void);
undefined4 __fastcall FUN_0045ed60(int param_1);

// FUNCTION: STUNTGP_D3D 0x00437010
undefined4 FUN_00437010(void)



{

  int iVar1;

  

  iVar1 = FUN_00437090();

  if (iVar1 == 0) {

    return 0;

  }

  iVar1 = FUN_0045ed60(0);

  if (iVar1 == 1) {

    return 1;

  }

  if (iVar1 == 2) {

    return 2;

  }

  return 0;

}
